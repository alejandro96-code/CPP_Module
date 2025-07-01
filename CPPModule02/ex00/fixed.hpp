#ifndef FIXED_HPP
#define FINEX_HPP

#include <iostream>
#include <string>

class Fixed
{
    private:

        int _fixedPointValue;
        static const int _fractionalBits = 8;

    public:
    
        //contructor por defecto:
        Fixed();

        //contructor con parametro:W
        Fixed(const Fixed& other);

        //sobrecarga del operador de asignación de copia
        Fixed& operator=(const Fixed& other);

        //destructor
        ~Fixed();

        //getter
        int getRawBits( void ) const;

        //setter
        void setRawBits( int const raw );
};

#endif