#include "Functions.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <cstdlib>
#include <ctime>
#include <iostream>

// Función 1: generate() - crea objetos aleatorios
Base* generate(void)
{
    static bool objectType = false;
    if (!objectType)
    {
        std::srand(std::time(NULL));
        objectType = true;
    }
    
    int random = std::rand() % 3;
    
    if (random == 0)
        return new A();
    else if (random == 1)
        return new B();
    else
        return new C();
}

// Función 2: identify() con PUNTERO - AQUÍ usas dynamic_cast
void identify(Base* p)
{
    // Probar si es A
    if (dynamic_cast<A*>(p) != NULL)
    {
        std::cout << "A" << std::endl;
        return;
    }
    
    // Probar si es B
    if (dynamic_cast<B*>(p) != NULL)
    {
        std::cout << "B" << std::endl;
        return;
    }
    
    // Probar si es C
    if (dynamic_cast<C*>(p) != NULL)
    {
        std::cout << "C" << std::endl;
        return;
    }
}

// Función 3: identify() con REFERENCIA - AQUÍ también usas dynamic_cast
void identify(Base& p)
{
    // Probar si es A (con try-catch)
    try
    {
        (void)dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
        return;
    }
    catch (std::exception&) {}
    
    // Probar si es B
    try
    {
        (void)dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
        return;
    }
    catch (std::exception&) {}
    
    // Probar si es C
    try
    {
        (void)dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
        return;
    }
    catch (std::exception&) {}
}