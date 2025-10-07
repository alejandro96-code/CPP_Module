#include "ScalarConverter.hpp"
#include <cctype>

void ScalarConverter::convert(const std::string& literal)
{
    if (isChar(literal))
        std::cout << "Detected: CHAR" << std::endl;
    else if (isInt(literal))
        std::cout << "Detected: INT" << std::endl;
    else if (isFloat(literal))
        std::cout << "Detected: FLOAT" << std::endl;
    else if (isDouble(literal))
        std::cout << "Detected: DOUBLE" << std::endl;
    else
        std::cout << "Unknown type" << std::endl;
}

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