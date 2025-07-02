#include "Point.hpp"

// Constructor por defecto - inicializa x e y a 0
Point::Point() : x(0), y(0)
{
}

// Constructor con parámetros
Point::Point(const float x_val, const float y_val) : x(x_val), y(y_val)
{
}

// Constructor de copia
Point::Point(const Point& value) : x(value.x), y(value.y)
{
}

// Destructor
Point::~Point()
{
}

// Getters
Fixed Point::getX() const
{
    return this->x;
}

Fixed Point::getY() const
{
    return this->y;
}