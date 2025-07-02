#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
    private:

        int _fixedPointValue;
        static const int _fractionalBits = 8;

    public:
    
        //contructor por defecto:
        Fixed();

        //contructor con parametros
        Fixed(const Fixed& value);
        Fixed(const int value);
        Fixed(const float value);

        //operador de asignación de copia
        Fixed& operator=(const Fixed& value);

        //operadores básicos para BSP:
        bool operator==(const Fixed& value) const;
        bool operator!=(const Fixed& value) const;
        bool operator<(const Fixed& value) const;

        //operadores aritméticos básicos
        Fixed operator+(const Fixed& value) const;
        Fixed operator-(const Fixed& value) const;
        Fixed operator*(const Fixed& value) const;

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