#include "Cat.hpp"

// Constructor por defecto
Cat::Cat()
{
    this->type = "Cat";
    std::cout << "Cat constructor called" << std::endl;
}

// Constructor de copia
Cat::Cat(const Cat& other) : Animal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
}

// Operador de asignación
Cat& Cat::operator=(const Cat& other)
{
    if (this != &other)
    {
        Animal::operator=(other);
    }
    std::cout << "Cat assignment operator called" << std::endl;
    return *this;
}

// Destructor
Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
}

// Método makeSound
void Cat::makeSound() const
{
    std::cout << "Miau miau miau" << std::endl;
}
