#include "BitcoinExchange.hpp"
#include <fstream>
#include <sstream>
#include <iostream>
#include <iomanip>
#include <stdexcept>

BitcoinExchange::BitcoinExchange() {} // Constructor
BitcoinExchange::BitcoinExchange(const BitcoinExchange& other) : _database(other._database) {} // Constructor de copia
BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other) // Operador de asignación
{
    if (this != &other)
        _database = other._database;
    return *this;
}
BitcoinExchange::~BitcoinExchange() {} // Destructor

/*
    Cargar la base de datos desde un archivo CSV.
    con el getline leeremos la primera linea para saltarla (date,value).
    Despues un while para leer el resto de lineas.
    Usaremos line.find para buscar la ",", si no la encuntra saltamos a la siguiente linea.
    usamos substr para para coger desde el principio hasta la coma y desde la coma+1 hasta el final.
    Convertimos el valor en double y lo guardamos en el mapa y cerramos el archivo
*/
void BitcoinExchange::loadDatabase(const std::string& filename)
{
    std::ifstream file(filename.c_str());
    if (!file.is_open())
        throw std::runtime_error("Error: Database file not open");

    std::string line;
    std::getline(file, line);

    while (std::getline(file, line))
    {
        size_t coma = line.find(',');
        if (coma == std::string::npos)
            continue;

        std::string fecha = line.substr(0, coma);
        std::string btcvalue = line.substr(coma + 1);

        std::stringstream btcdouble(btcvalue);
        double price;
        btcdouble >> price;

        _database[fecha] = price;
    }

    file.close();
}

/*
    Validaciones dentro de una fecha:
     - Solamente 10 digitos YYYY-MM-DD
     - Guiones en la posicion 4 y 7 del array
     - Rango de fecha entre 1000 y 9999
     - Range de mes entre 1 y 12
     - Rango del dia entre 1 y 31
     - Mes de febrero 28 dias, 29 si es bisiesto el año
     - Mes de Abril, Junio, Septiembre y Noviembre maximo 30 dias
     - Un año es bisiesto si es divisible entre 4 y no entre 100 ó si es divisible entre 400
    
*/
bool BitcoinExchange::isValidDate(const std::string& date) const
{
    if (date.length() != 10)
        return false;
    if (date[4] != '-' || date[7] != '-')
        return false;
    
    std::string yearStr = date.substr(0, 4);
    std::string monthStr = date.substr(5, 2);
    std::string dayStr = date.substr(8, 2);

    std::stringstream ssYear(yearStr);
    std::stringstream ssMonth(monthStr);
    std::stringstream ssDay(dayStr);
    
    int year, month, day;
    if (!(ssYear >> year) || !(ssMonth >> month) || !(ssDay >> day))
        return false;
    if (year < 1000 || year > 9999)
        return false;
    if (month < 1 || month > 12)
        return false;
    if (day < 1 || day > 31)
        return false;
    if (month == 2)
    {
        bool isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
        int maxDays;
        if (isLeap)
            maxDays = 29;
        else
            maxDays = 28;
        if (day > maxDays)
            return false;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11)
    {
        if (day > 30)
            return false;
    }
    return true;
}

/*
    Obtener el precio de una fecha (o la fecha más cercana inferior)
    Primero validamos el formato de la fecha
    Usando find buscaremos nuestra fecha iterada dentro de nuestra BBDD
    Si nuestra fecha no llega al final de la bbdd coge el valor second (value)
    Si no la encuentra usamos lower_bound para buscar la fecha siguiente
    en el caso de que la encuntra usamos -- para ir a nuestra fecha anterior.
    (Si no hay fecha siguiente coge la fecha del end, que es la ultima de la bbdd)

*/
double BitcoinExchange::getPrice(const std::string& date) const
{
    if (!isValidDate(date))
        throw std::runtime_error("Error: Invalid date format");
    
    std::map<std::string, double>::const_iterator iterdata = _database.find(date);
    if (iterdata != _database.end())
        return iterdata->second;

    iterdata = _database.lower_bound(date);
    if (iterdata == _database.begin())
        throw std::runtime_error("Error: Not data available");

    --iterdata;
    return iterdata->second;
}

/*
    Usmos find para buscar "|" en nuestra archivo
    Extraemos con substr la date y el value
    Trasformamor el valor a double y empezamos a validar
    validaciones:
        - Que el formato de la entrada sea correcto
        - (No validamos la fecha porque ya tenemos una funcion)
        - Que el segundo valor sea un numero
        - Que el segundo valor sea un numero positivo
        - Que el segundo valor sea un numero largo
        - Que la fecha no sea anterior a la primera
    Calcular el valor del btc * el btc.
*/
void BitcoinExchange::validateAndProcess(const std::string& line)
{
    size_t pipePos = line.find(" | ");
    if (pipePos == std::string::npos)
    {
        std::cerr << "Error: Bad Input on database " << line << std::endl;
        return;
    }

    std::string date = line.substr(0, pipePos);
    std::string valueStr = line.substr(pipePos + 3);

    std::stringstream ss(valueStr);
    double value;
    
    if (!(ss >> value) || !ss.eof())
    {
        std::cerr << "Error: Value is not a Number " << value << std::endl;
        return;
    }

    if (value < 0)
    {
        std::cerr << "Error: Not a positive number " << value << std::endl;
        return;
    }

    if (value > 1000)
    {
        std::cerr << "Error: Number to long " << value  << std::endl;
        return;
    }

    try
    {
        double btcPrice = getPrice(date);
        double result = value * btcPrice;
        
        std::cout << date << " => " << value << " = ";
        
        std::ios::fmtflags originalFlags = std::cout.flags();
        std::streamsize originalPrecision = std::cout.precision();
        
        std::cout << std::fixed << std::setprecision(2) << result;
        
        std::cout.flags(originalFlags);
        std::cout.precision(originalPrecision);
        std::cout << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
}

/*
    Exactamente igual que procesamos la BBDD con el fichero
    y llamamos a las validaciones
*/
void BitcoinExchange::processInput(const std::string& filename)
{
    std::ifstream file(filename.c_str());
    if (!file.is_open())
    {
        std::cerr << "Error: Database file not open" << std::endl;
        return;
    }

    std::string line;
    std::getline(file, line);

    while (std::getline(file, line))
        validateAndProcess(line);

    file.close();
}
