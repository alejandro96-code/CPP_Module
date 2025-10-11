#include <iostream>
#include <string>
#include "iter.hpp"

// Función template: Imprime cualquier tipo
template <typename T>
void print(T const& element)
{
    std::cout << element << " ";
}

// Función template: Incrementa números
template <typename T>
void increment(T& element)
{
    element++;
}

// Función template: Duplica números
template <typename T>
void duplicate(T& element)
{
    element = element * 2;
}

// Función específica: Convierte a mayúsculas
void toLowerChar(char& c)
{
    if (c >= 'A' && c <= 'Z')
        c = c + 32;
}

// Función específica: Convierte a mayúsculas
void toUpperChar(char& c)
{
    if (c >= 'a' && c <= 'z')
        c = c - 32;
}

// Funciónes para string
void addExclamation(std::string& str)
{
    str += "!";
}

// Función específica: Convierte string a mayúsculas
void toUpperString(std::string& str)
{
    for (size_t i = 0; i < str.length(); i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;
    }
}

int main()
{
    std::cout << "=== Test 1: Array de int ===" << std::endl;
    int intArray[] = {1, 2, 3, 4, 5};
    size_t intSize = sizeof(intArray) / sizeof(intArray[0]);
    std::cout << "Original:" << std::endl;
    iter(intArray, intSize, print<int>);
    std::cout << std::endl;
    std::cout << "Ahora lo incrementaremos: ";
    iter(intArray, intSize, increment<int>);
    std::cout << std::endl;
    iter(intArray, intSize, print<int>);
    std::cout << std::endl;
    std::cout << "Ahora lo multiplicamos x2: ";
    iter(intArray, intSize, duplicate<int>);
    std::cout << std::endl;
    iter(intArray, intSize, print<int>);
    std::cout << std::endl;
    /*-----------------------------------------------*/
    std::cout << "\n=== Test 2: Array de float ===" << std::endl;
    float floatArray[] = {1.1f, 2.2f, 3.3f, 4.4f};
    size_t floatSize = sizeof(floatArray) / sizeof(floatArray[0]);
    std::cout << "Original:" << std::endl;
    iter(floatArray, floatSize, print<float>);
    std::cout << std::endl;
    std::cout << "Ahora lo incrementaremos: ";
    iter(floatArray, floatSize, increment<float>);
    std::cout << std::endl;
    iter(floatArray, floatSize, print<float>);
    std::cout << std::endl;
    std::cout << "Ahora lo multiplicamos x2: ";
    iter(floatArray, floatSize, duplicate<float>);
    std::cout << std::endl;
    iter(floatArray, floatSize, print<float>);
    std::cout << std::endl;
    /*-----------------------------------------------*/
    std::cout << "\n=== Test 3: Array de std::string ===" << std::endl;
    std::string strArray[] = {"Hola", "mi", "nombre", "es", "Alejandro"};
    size_t strSize = sizeof(strArray) / sizeof(strArray[0]);
    std::cout << "Original: ";
    iter(strArray, strSize, print<std::string>);
    std::cout << std::endl;
    std::cout << "Añadiendo exclamación: ";
    iter(strArray, strSize, addExclamation);
    iter(strArray, strSize, print<std::string>);
    std::cout << std::endl;
    std::cout << "Convirtiendo a mayúsculas: ";
    iter(strArray, strSize, toUpperString);
    iter(strArray, strSize, print<std::string>);
    std::cout << std::endl;
    /*-----------------------------------------------*/  
    std::cout << "\n=== Test 4: Array de char ===" << std::endl;
    char charArray[] = {'a', 'b', 'c', 'd', 'e'};
    size_t charSize = sizeof(charArray) / sizeof(charArray[0]);
    std::cout << "Original: ";
    iter(charArray, charSize, print<char>);
    std::cout << std::endl;
    std::cout << "En mayusculas: ";
    iter(charArray, charSize, toUpperChar);
    iter(charArray, charSize, print<char>);
    std::cout << std::endl;
    std::cout << "En minusculas de nuevo ";
    iter(charArray, charSize, toLowerChar);
    iter(charArray, charSize, print<char>);
    std::cout << std::endl;

    return 0;
}
