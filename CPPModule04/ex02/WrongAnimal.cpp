#include "WrongAnimal.hpp"

// Constructor por defecto
WrongAnimal::WrongAnimal()
{
    this->type = "";
    std::cout << "WrongAnimal default constructor called" << std::endl;
}

// Constructor con parámetro
WrongAnimal::WrongAnimal(const std::string& type)
{
    this->type = type;
    std::cout << "WrongAnimal " << this->type << " constructor called" << std::endl;
}

// Constructor de copia
WrongAnimal::WrongAnimal(const WrongAnimal& other)
{
    this->type = other.type;
    std::cout << "WrongAnimal " << this->type << " copy constructor called" << std::endl;
}

// Operador de asignación
WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
    if (this != &other)
    {
        this->type = other.type;
    }
    std::cout << "WrongAnimal " << this->type << " assignment operator called" << std::endl;
    return *this;
}

// Destructor
WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal " << this->type << " destructor called" << std::endl;
}

// Método makeSound
void WrongAnimal::makeSound() const
{
    std::cout << "WrongAnimal makes some generic wrong sound" << std::endl;
}

// Método getType
std::string const & WrongAnimal::getType() const
{
    return this->type;
}
