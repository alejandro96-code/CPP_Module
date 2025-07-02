#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed()
{
    _fixedPointValue = 0;
}

Fixed::Fixed(const Fixed& value)
{
    _fixedPointValue = value._fixedPointValue;
}

Fixed::Fixed(const int value)
{
    _fixedPointValue = value << _fractionalBits;  // Convertir int a punto fijo
}

Fixed::Fixed(const float value)
{
    _fixedPointValue = roundf(value * (1 << _fractionalBits));  // Convertir float a punto fijo
}

Fixed& Fixed::operator=(const Fixed& value)
{
    this->_fixedPointValue = value._fixedPointValue;
    return *this;
}

Fixed::~Fixed()
{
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

// Operadores básicos para BSP
bool Fixed::operator==(const Fixed& value) const
{
    return this->_fixedPointValue == value._fixedPointValue;
}

bool Fixed::operator!=(const Fixed& value) const
{
    return this->_fixedPointValue != value._fixedPointValue;
}

bool Fixed::operator<(const Fixed& value) const
{
    return this->_fixedPointValue < value._fixedPointValue;
}

// Operadores aritméticos básicos
Fixed Fixed::operator+(const Fixed& value) const
{
    Fixed result;
    result._fixedPointValue = this->_fixedPointValue + value._fixedPointValue;
    return result;
}

Fixed Fixed::operator-(const Fixed& value) const
{
    Fixed result;
    result._fixedPointValue = this->_fixedPointValue - value._fixedPointValue;
    return result;
}

Fixed Fixed::operator*(const Fixed& value) const
{
    Fixed result;
    result._fixedPointValue = (this->_fixedPointValue * value._fixedPointValue) >> _fractionalBits;
    return result;
}