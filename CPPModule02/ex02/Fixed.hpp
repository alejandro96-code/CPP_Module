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

        //operador de asignación de copia
        Fixed& operator=(const Fixed& other);

        //operadores de comparacion:
        bool operator>(const Fixed& other) const;
        bool operator<(const Fixed& other) const;
        bool operator>=(const Fixed& other) const;
        bool operator<=(const Fixed& other) const;
        bool operator==(const Fixed& other) const;
        bool operator!=(const Fixed& other) const;

        //operador aritmetico
        Fixed operator+(const Fixed& other) const;
        Fixed operator-(const Fixed& other) const;
        Fixed operator*(const Fixed& other) const;
        Fixed operator/(const Fixed& other) const;

        Fixed& operator++();      // Pre-incremento
        Fixed operator++(int);    // Post-incremento
        Fixed& operator--();      // Pre-decremento
        Fixed operator--(int);    // Post-decremento

        ~Fixed();

        //getter y setter
        int getRawBits( void ) const;
        void setRawBits( int const raw );

        //metodos
        float toFloat( void ) const;
        int toInt( void ) const;

        // Funciones estáticas min/max
        static Fixed& min(Fixed& a, Fixed& b);
        static const Fixed& min(const Fixed& a, const Fixed& b);
        static Fixed& max(Fixed& a, Fixed& b);
        static const Fixed& max(const Fixed& a, const Fixed& b);

        // Operador de inserción
        friend std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

};

#endif