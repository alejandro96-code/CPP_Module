#include "Brain.hpp"

// Constructor por defecto
Brain::Brain()
{
    this->ideas[100];
    std::cout << "Brain constructor called" << std::endl;
}

// Constructor de copia
Brain::Brain(const Brain &other) : Animal(other)
{
    std::cout << "Brain copy constructor called" << std::endl;
}

// Operador de asignación
Brain &Brain::operator=(const Brain &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
    }
    std::cout << "Brain assignment operator called" << std::endl;
    return *this;
}

// Destructor
Brain::~Brain()
{
    std::cout << "Brain destructor called" << std::endl;
}
