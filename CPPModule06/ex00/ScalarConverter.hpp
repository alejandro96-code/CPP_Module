#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>
#include <iostream>

class ScalarConverter
{
    private:
        // Constructor privado - no instanciable
        ScalarConverter();

        // Funciones de detección
        static bool isChar(const std::string& str);
        static bool isInt(const std::string& str);
        static bool isFloat(const std::string& str);
        static bool isDouble(const std::string& str);

        // Funciones de impresión
        static void printChar(double value);
        static void printInt(double value);
        static void printFloat(double value);
        static void printDouble(double value);

    public:
        // Método público convert
        static void convert(const std::string& literal);
};

#endif