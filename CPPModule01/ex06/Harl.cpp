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
}

void Harl::debug(void) {
    std::cout << "[ DEBUG ]" << std::endl;
    std::cout << "¡Me encanta tener tocino extra en mi hamburguesa especial 7XL-doble-queso-triple-pepinillo con ketchup especial! ¡Realmente me encanta!" << std::endl;
    std::cout << std::endl;
}

void Harl::info(void) {
    std::cout << "[ INFO ]" << std::endl;
    std::cout << "No puedo creer que agregar tocino extra cueste más dinero. ¡No pusiste suficiente tocino en mi hamburguesa! ¡Si lo hubieras hecho, no estaría pidiendo más!" << std::endl;
    std::cout << std::endl;
}

void Harl::warning(void) {
    std::cout << "[ WARNING ]" << std::endl;
    std::cout << "Creo que merezco tener un poco de tocino extra gratis. He estado viniendo durante años, mientras que tú empezaste a trabajar aquí el mes pasado." << std::endl;
    std::cout << std::endl;
}

void Harl::error(void) {
    std::cout << "[ ERROR ]" << std::endl;
    std::cout << "¡Esto es inaceptable! Quiero hablar con el gerente ahora." << std::endl;
    std::cout << std::endl;
}

