#include <iostream>
#include "Harl.hpp"

int main (void)
{
    Harl Harl;
    std::string input;

    std::cout << "Introduce un nivel de seguridad (DEBUG, INFO, WARNING, ERROR)" << std::endl;
    std::getline(std::cin, input);
    Harl.complain(input);

    return 0;
}