#include "WrongCat.hpp"

// Constructor por defecto
WrongCat::WrongCat()
{
    this->type = "WrongCat";
    std::cout << "WrongCat constructor called" << std::endl;
}

// Constructor de copia
WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
    std::cout << "WrongCat copy constructor called" << std::endl;
}

// Operador de asignación
WrongCat& WrongCat::operator=(const WrongCat& other)
{
    if (this != &other)
    {
        WrongAnimal::operator=(other);
    }
    std::cout << "WrongCat assignment operator called" << std::endl;
    return *this;
}

// Destructor
WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructor called" << std::endl;
}

// Método makeSound
void WrongCat::makeSound() const
{
    std::cout << "WrongCat miau miau miau (No debo aparecer)" << std::endl;
}
