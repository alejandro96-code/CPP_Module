#include "fixed.hpp"
#include <cmath>

Fixed::Fixed()
{
    _fixedPointValue = 0;
    //std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
    //std::cout << "Copy constructor called" << std::endl;
    _fixedPointValue = other._fixedPointValue;
}

Fixed::Fixed(const int value)
{
    //std::cout << "Int constructor called" << std::endl;
    _fixedPointValue = value << _fractionalBits;  // Convertir int a punto fijo
}

Fixed::Fixed(const float value)
{
    //std::cout << "Float constructor called" << std::endl;
    _fixedPointValue = roundf(value * (1 << _fractionalBits));  // Convertir float a punto fijo
}

Fixed& Fixed::operator=(const Fixed& other)
{
    //std::cout << "Copy assignment operator called" << std::endl;
    this->_fixedPointValue = other._fixedPointValue;
    return *this;
}

Fixed::~Fixed()
{
    //std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    return _fixedPointValue;
}

void Fixed::setRawBits(int const raw)
{
    _fixedPointValue = raw;
}

float Fixed::toFloat(void) const
{
    return (float)_fixedPointValue / (1 << _fractionalBits);
}

int Fixed::toInt(void) const
{
    return _fixedPointValue >> _fractionalBits;
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
    return out;
}

// Operadores de comparación
bool Fixed::operator>(const Fixed& other) const
{
    return this->_fixedPointValue > other._fixedPointValue;
}

bool Fixed::operator<(const Fixed& other) const
{
    return this->_fixedPointValue < other._fixedPointValue;
}

bool Fixed::operator>=(const Fixed& other) const
{
    return this->_fixedPointValue >= other._fixedPointValue;
}

bool Fixed::operator<=(const Fixed& other) const
{
    return this->_fixedPointValue <= other._fixedPointValue;
}

bool Fixed::operator==(const Fixed& other) const
{
    return this->_fixedPointValue == other._fixedPointValue;
}

bool Fixed::operator!=(const Fixed& other) const
{
    return this->_fixedPointValue != other._fixedPointValue;
}

// Operadores aritméticos
Fixed Fixed::operator+(const Fixed& other) const
{
    Fixed result;
    result._fixedPointValue = this->_fixedPointValue + other._fixedPointValue;
    return result;
}

Fixed Fixed::operator-(const Fixed& other) const
{
    Fixed result;
    result._fixedPointValue = this->_fixedPointValue - other._fixedPointValue;
    return result;
}

Fixed Fixed::operator*(const Fixed& other) const
{
    Fixed result;
    result._fixedPointValue = (this->_fixedPointValue * other._fixedPointValue) >> _fractionalBits;
    return result;
}

Fixed Fixed::operator/(const Fixed& other) const
{
    Fixed result;
    result._fixedPointValue = (this->_fixedPointValue << _fractionalBits) / other._fixedPointValue;
    return result;
}

// Operadores de incremento/decremento
Fixed& Fixed::operator++()  // Pre-incremento
{
    _fixedPointValue++;
    return *this;
}

Fixed Fixed::operator++(int)  // Post-incremento
{
    Fixed temp(*this);
    _fixedPointValue++;
    return temp;
}

Fixed& Fixed::operator--()  // Pre-decremento
{
    _fixedPointValue--;
    return *this;
}

Fixed Fixed::operator--(int)  // Post-decremento
{
    Fixed temp(*this);
    _fixedPointValue--;
    return temp;
}

// Funciones estáticas min/max
Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    return (a < b) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    return (a > b) ? a : b;
}