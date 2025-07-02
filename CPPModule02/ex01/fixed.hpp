#ifndef FIXED_HPP
#define FIXED_HPP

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

        //contructor con parametros
        Fixed(const Fixed& other);
        Fixed(const int value);
        Fixed(const float value);

        //sobrecarga del operador de asignación de copia
        Fixed& operator=(const Fixed& other);
        ~Fixed();

        //getter y setter
        int getRawBits( void ) const;
        void setRawBits( int const raw );

        //metodos
        float toFloat( void ) const;
        int toInt( void ) const;

        // Operador de inserción
        friend std::ostream& operator<<(std::ostream& out, const Fixed& fixed);
};

#endif