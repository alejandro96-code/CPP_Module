#include <iostream>
#include "Span.hpp"


int main()
{
    //Funcional, ejemplo del subject
    try {
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << "El intervalo corto es: " << sp.shortestSpan() << std::endl;
        std::cout << "El intervalo largo es: " << sp.longestSpan() << std::endl;
    } catch (std::exception& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    //Error: faltal numero para hacer las operaciones
    try {
        Span sp = Span(2);
        sp.addNumber(42);
        int shortest = sp.shortestSpan();
        std::cout << "El intervalo corto es: " << shortest << std::endl;
        std::cout << "El intervalo largo es: " << sp.longestSpan() << std::endl;
    } catch (std::exception& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    //Error: estoy creando un container de 3 y estoy añadiendo 4
    try {
        Span sp = Span(3);
        sp.addNumber(69);
        sp.addNumber(9);
        sp.addNumber(80);
        sp.addNumber(42);
        std::cout << "El intervalo corto es: " << sp.shortestSpan() << std::endl;
        std::cout << "El intervalo largo es: " << sp.longestSpan() << std::endl;
    } catch (std::exception& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }
    
    return 0;
}