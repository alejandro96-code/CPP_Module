#include "Rpn.hpp"
#include <iostream>

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cerr << "Error: Invalid number of arguments" << std::endl;
        return 1;
    }

    try
    {
        Rpn rpn;
        rpn.evaluate(argv[1]);
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}

/*
    ./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"   42
    ./RPN "7 7 * 7 -"                   42
    ./RPN "1 2 * 2 / 2 * 2 4 - +"       0
    ./RPN                               Error: Invalid number of arguments
    ./RPN "(1 + 1)"                     Error: Invalid value
    ./RPN "1 :"                         Error: Invalid value
    ./RPN "12 5 +"                      Error: Invalid value
    ./RPN "1 +"                         Error: Invalid expression
    ./RPN "1 1 1 1 1"                   Error: Invalid expression
    ./RPN "1 0 /"                       Error: Can't divide by zero
*/

