#include <iostream>
#include "Fixed.hpp"

int main( void )
{
    Fixed a; //construccion del objeto con el contructor por defecto
    Fixed const b( 10 ); //construccion del objeto con valor 10
    Fixed const c( 42.42f ); //construccion del objeto con valor 42.42f
    Fixed const d( b ); //construccion del objeto "d" copiando al "b" (10)

    a = Fixed( 1234.4321f ); //dandole un valor a "a"

    //improsion de los valores
    std::cout << "a is " << a << std::endl;
    std::cout << "b is " << b << std::endl;
    std::cout << "c is " << c << std::endl;
    std::cout << "d is " << d << std::endl;

    //improsion de los valores trasformadolos en ints 
    std::cout << "a is " << a.toInt() << " as integer" << std::endl;
    std::cout << "b is " << b.toInt() << " as integer" << std::endl;
    std::cout << "c is " << c.toInt() << " as integer" << std::endl;
    std::cout << "d is " << d.toInt() << " as integer" << std::endl;
    return 0;

    //diferencias entre int double y float
    //int numero entero
    //float decimal de 32 bits (4 bytes) (7 digitos)
    //double decimal de 64 bits (8 bytes) (15-17 dígitos)
}