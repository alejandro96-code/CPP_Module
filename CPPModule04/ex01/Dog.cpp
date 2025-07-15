#include "Dog.hpp"

// Constructor por defecto
Dog::Dog()
{
    this->type = "Dog";
    std::cout << "Dog constructor called" << std::endl;
}

// Constructor de copia
Dog::Dog(const Dog& other) : Animal(other)
{
    std::cout << "Dog copy constructor called" << std::endl;
}

// Operador de asignación
Dog& Dog::operator=(const Dog& other)
{
    if (this != &other)
    {
        Animal::operator=(other);
    }
    std::cout << "Dog assignment operator called" << std::endl;
    return *this;
}

// Destructor
Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;
}

// Método makeSound
void Dog::makeSound() const
{
    std::cout << "Guau Guau Guau" << std::endl;
}
