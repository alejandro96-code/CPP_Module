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

// Métodos para manejar ideas
void Brain::setIdea(int index, const std::string& idea)
{
    if (index >= 0 && index < 100)
    {
        this->ideas[index] = idea;
    }
}

std::string Brain::getIdea(int index) const
{
    if (index >= 0 && index < 100)
    {
        return this->ideas[index];
    }
    return "";
}

void Brain::showSomeIdeas() const
{
    std::cout << "Brain ideas: \n";
    for (int i = 0; i < 5; i++)  // Mostrar solo las primeras 5 ideas
    {
        if (!this->ideas[i].empty())
        {
            std::cout << "[" << i << ": " << this->ideas[i] << "] \n";
        }
        else
        {
            std::cout << "[" << i << ": empty] \n";
        }
    }
    std::cout << std::endl;
}
