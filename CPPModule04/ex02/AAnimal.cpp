#include "AAnimal.hpp"

// Constructor por defecto
AAnimal::AAnimal()
{
    this->type = "";
    std::cout << "AAnimal default constructor called" << std::endl;
}

// Constructor con parámetro
AAnimal::AAnimal(const std::string& type)
{
    this->type = type;
    std::cout << "AAnimal " << this->type << " constructor called" << std::endl;
}

// Constructor de copia
AAnimal::AAnimal(const AAnimal& other)
{
    this->type = other.type;
    std::cout << "AAnimal " << this->type << " copy constructor called" << std::endl;
}

// Operador de asignación
AAnimal& AAnimal::operator=(const AAnimal& other)
{
    if (this != &other)
    {
        this->type = other.type;
    }
    std::cout << "AAnimal " << this->type << " assignment operator called" << std::endl;
    return *this;
}

// Destructor
AAnimal::~AAnimal()
{
    std::cout << "AAnimal " << this->type << " destructor called" << std::endl;
}

// Método getType
std::string const & AAnimal::getType() const
{
    return this->type;
}
