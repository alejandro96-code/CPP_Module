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
    std::cout << "HARL no conoce ese nivel de seguridad: " << level << std::endl;
}

void Harl::debug(void) {
    std::cout << "Mensaje debug..." << std::endl;
}
void Harl::info(void) {
    std::cout << "Mensaje info..." << std::endl;
}
void Harl::warning(void) {
    std::cout << "Mensaje warning..." << std::endl;
}
void Harl::error(void) {
    std::cout << "Mensaje error..." << std::endl;
}

