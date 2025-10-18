#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <map>
#include <string>

class BitcoinExchange
{
    public:
        BitcoinExchange(); //contructor
        BitcoinExchange(const BitcoinExchange& other); //constructor de copia
        BitcoinExchange& operator=(const BitcoinExchange& other); //operador de asignacion
        ~BitcoinExchange(); //destructor

        void loadDatabase(const std::string& filename); //cargar la BBDD
        double getPrice(const std::string& date) const; //obtener el precio
        void processInput(const std::string& filename); //procesar el archivo de entrada

    private:
        /*
            utilizamos std::map porque es un container que nos proporciona 2 datos realcionados
            (clave y valor) que sera nuestra fecha y precio, usaremos double para valor del btc.
        */
        std::map<std::string, double> _database;
        bool isValidDate(const std::string& date) const; //validar formato de fecha
        void validateAndProcess(const std::string& line); //validar y procesar una línea
};

#endif
