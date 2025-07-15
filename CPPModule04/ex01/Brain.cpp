#include "Brain.hpp"

// Constructor por defecto
Brain::Brain()
{
    for (int i = 0; i < 100; i++)
    {
        this->ideas[i] = "";
    }
    std::cout << "Brain constructor called" << std::endl;
}

// Constructor de copia
Brain::Brain(const Brain &other)
{
    for (int i = 0; i < 100; i++)
    {
        this->ideas[i] = other.ideas[i];
    }
    std::cout << "Brain copy constructor called" << std::endl;
}

// Operador de asignación
Brain &Brain::operator=(const Brain &other)
{
    if (this != &other)
    {
        for (int i = 0; i < 100; i++)
        {
            this->ideas[i] = other.ideas[i];
        }
    }
    std::cout << "Brain assignment operator called" << std::endl;
    return *this;
}

// Destructor
Brain::~Brain()
{
    std::cout << "Brain destructor called" << std::endl;
}
