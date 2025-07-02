#include <iostream>
#include "Point.hpp"

int main(void)
{ 
    // Definir un triángulo
    Point a(0.0f, 0.0f);    // Vértice A
    Point b(10.0f, 0.0f);   // Vértice B
    Point c(5.0f, 10.0f);   // Vértice C
    
    std::cout << "Triángulo: A(0,0), B(10,0), C(5,10)" << std::endl;
    
    Point inside(5.0f, 3.0f);
    std::cout << "Punto dentro (5,3): " << bsp(a, b, c, inside) << std::endl;
    
    Point outside(15.0f, 5.0f);
    std::cout << "Punto fuera (15,5): " << bsp(a, b, c, outside) << std::endl;
    
    Point vertex(0.0f, 0.0f);
    std::cout << "Punto en vértice A (0,0): " << bsp(a, b, c, vertex) << std::endl;
    
    Point edge(5.0f, 0.0f);
    std::cout << "Punto en borde (5,0): " << bsp(a, b, c, edge) << std::endl;
    
    return 0;
}