#include <iostream>
#include "fixed.hpp"

int main( void )
{
    Fixed a;  //se crea el objeto "a" con el constructor por defecto
    Fixed b( a ); //se crea el objeto "b" copiando del objeto "a"
    Fixed c;  //se crea el objeto "c" con el constructor por defecto

    c = b;  //el objeto "b" se asigna al objeto "c"

    //se obtiene el valor de cada uno de los objetos
    std::cout << a.getRawBits() << std::endl;
    std::cout << b.getRawBits() << std::endl;
    std::cout << c.getRawBits() << std::endl;
    //se destruyen los objetos automaticamente (primero el c, luego b y a)

    //C++ usa el principio de LIFO (Last in, First Out)
    //El ultimo en crearse es el primero que se elimina

    return 0;
}