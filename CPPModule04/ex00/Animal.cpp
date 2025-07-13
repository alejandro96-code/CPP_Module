#include "Animal.hpp"

// Constructor por defecto
Animal::Animal()
{
    this->type = "";
    std::cout << "Animal default constructor called" << std::endl;
}

// Constructor con parámetro
Animal::Animal(const std::string& type)
{
    this->type = type;
    std::cout << "Animal " << this->type << " constructor called" << std::endl;
}

// Constructor de copia
Animal::Animal(const Animal& other)
{
    this->type = other.type;
    std::cout << "Animal " << this->type << " copy constructor called" << std::endl;
}

// Operador de asignación
Animal& Animal::operator=(const Animal& other)
{
    if (this != &other)
    {
        this->type = other.type;
    }
    std::cout << "Animal " << this->type << " assignment operator called" << std::endl;
    return *this;
}

// Destructor
Animal::~Animal()
{
    std::cout << "Animal " << this->type << " destructor called" << std::endl;
}

// Método makeSound
void Animal::makeSound() const
{
    std::cout << "Animal makes some generic sound" << std::endl;
}

// Método getType
std::string const & Animal::getType() const
{
    return this->type;
}
