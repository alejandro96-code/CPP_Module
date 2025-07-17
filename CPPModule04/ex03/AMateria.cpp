#include "AMateria.hpp"
#include "Icharacter.hpp"

AMateria::AMateria(std::string const & type) : type(type){}
AMateria::AMateria() : type(""){}
AMateria::~AMateria(){}

AMateria::AMateria(const AMateria& other) : type(other.type){} //Esta funcion no se usa
AMateria& AMateria::operator=(const AMateria& other) //Esta funcion no se usa
{
    if (this != &other)
    {
        (void)other; // Para evitar warning de parámetro no usado
    }
    return *this;
}


std::string const & AMateria::getType() const
{
    return this->type;
}

void AMateria::use(ICharacter& target)
{
    (void)target; // Implementación por defecto vacía
}