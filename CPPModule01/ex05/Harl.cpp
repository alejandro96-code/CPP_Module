#include "Harl.hpp"

void Harl::complain(std::string level)
{
    void (Harl::*functions[])() =
    {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error
    };

    std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};

    int cont = 0;
    while (cont < 4)
    {
        if (levels[cont] == level)
        {       
            (this->*functions[cont])();
            return;
        }
        cont++;
    }
    std::cout << "Nivel desconocido: " << level << std::endl;
}

