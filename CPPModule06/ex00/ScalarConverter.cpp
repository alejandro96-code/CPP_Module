#include "ScalarConverter.hpp"
#include <cctype>
#include <cstdlib>
#include <cmath>
#include <iomanip>

// Constructor privado
ScalarConverter::ScalarConverter() {}

// Método público convert
void ScalarConverter::convert(const std::string& literal)
{
    if (isChar(literal))
    {
        char value = literal[1];  // El carácter entre comillas: 'c' → c
        printChar(static_cast<double>(value));
        printInt(static_cast<double>(value));
        printFloat(static_cast<double>(value));
        printDouble(static_cast<double>(value));
    }
    else if (isInt(literal))
    {
        int value = std::atoi(literal.c_str());
        printChar(static_cast<double>(value));
        printInt(static_cast<double>(value));
        printFloat(static_cast<double>(value));
        printDouble(static_cast<double>(value));
    }
    else if (isFloat(literal))
    {
        float value = static_cast<float>(std::atof(literal.c_str()));
        printChar(static_cast<double>(value));
        printInt(static_cast<double>(value));
        printFloat(static_cast<double>(value));
        printDouble(static_cast<double>(value));
    }
    else if (isDouble(literal))
    {
        double value = std::atof(literal.c_str());
        printChar(value);
        printInt(value);
        printFloat(value);
        printDouble(value);
    }
    else
        std::cout << "Error: Invalid literal" << std::endl;
}

// Funciones de detección
bool ScalarConverter::isChar(const std::string& str)
{
    if(str.length() != 3)
        return false;
    
    if(str[0] != '\'' || str[2] != '\'')
        return false;
    
    return true;
}

bool ScalarConverter::isInt(const std::string& str)
{
    if(str.empty())
        return false;
    
    size_t i = 0;
    if (str[0] == '-' || str[0] == '+')
        i = 1;
    
    if (i >= str.length())
        return false;
    
    while (i < str.length())
    {
        if (!isdigit(str[i]))
            return false;
        i++;
    }
    
    return true;
}

bool ScalarConverter::isFloat(const std::string& str)
{
    if (str == "nanf" || str == "-inff" || str == "+inff")
        return true;
    
    if (str.empty() || (str[str.length() - 1] != 'f' && str[str.length() - 1] != 'F'))
        return false;
    
    if (str.find('.') == std::string::npos)
        return false;

    size_t i = 0;
    
    if (str[0] == '-' || str[0] == '+')
        i = 1;
    
    bool hasDot = false;
    
    while (i < str.length() - 1)
    {
        if (str[i] == '.')
        {
            if (hasDot)
                return false;
            hasDot = true;
        }
        else if (!isdigit(str[i]))
            return false;
        i++;
    }
    
    return true;
}

bool ScalarConverter::isDouble(const std::string& str)
{
    if (str == "nan" || str == "-inf" || str == "+inf")
        return true;
    
    if (str.empty() || str[str.length() - 1] == 'f' || str[str.length() - 1] == 'F')
        return false;
    
    if (str.find('.') == std::string::npos)
        return false;
    
    size_t i = 0;
    
    if (str[0] == '-' || str[0] == '+')
        i = 1;
    
    bool hasDot = false;
    
    while (i < str.length())
    {
        if (str[i] == '.')
        {
            if (hasDot)
                return false;
            hasDot = true;
        }
        else if (!isdigit(str[i]))
            return false;
        i++;
    }
    return true;
}

// Funciones de impresión
void ScalarConverter::printChar(double value)
{
    if (std::isnan(value) || std::isinf(value))
    {
        std::cout << "char: impossible" << std::endl;
        return;
    }
    if (value < -128.0 || value > 127.0)
    {
        std::cout << "char: impossible" << std::endl;
        return;
    }
    char c = static_cast<char>(value);
    if (c < 32 || c > 126)
    {
        std::cout << "char: Non displayable" << std::endl;
        return;
    }
    std::cout << "char: '" << c << "'" << std::endl;
}
void ScalarConverter::printInt(double value)
{
    if (std::isnan(value) || std::isinf(value))
    {
        std::cout << "int: impossible" << std::endl;
        return;
    }
    if (value < -2147483648.0 || value > 2147483647.0)
    {
        std::cout << "int: impossible" << std::endl;
        return;
    }
    int i = static_cast<int>(value);
    std::cout << "int: " << i << std::endl;
}
void ScalarConverter::printFloat(double value)
{
    float f = static_cast<float>(value);
    if (std::isnan(f))
    {
        std::cout << "float: nanf" << std::endl;
        return;
    }
    if (std::isinf(f))
    {
        if (f > 0)
            std::cout << "float: +inff" << std::endl;
        else
            std::cout << "float: -inff" << std::endl;
        return;
    }
    std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f" << std::endl; // Si no tiene decimales, mostrar .0f
}
void ScalarConverter::printDouble(double value)
{
    if (std::isnan(value))
    {
        std::cout << "double: nan" << std::endl;
        return;
    }
    if (std::isinf(value))
    {
        if (value > 0)
            std::cout << "double: +inf" << std::endl;
        else
            std::cout << "double: -inf" << std::endl;
        return;
    }
    std::cout << "double: " << std::fixed << std::setprecision(1) << value << std::endl; // Si no tiene decimales, mostrar .0
}