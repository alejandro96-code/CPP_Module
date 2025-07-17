#include "AMateria.hpp"
#include "Icharacter.hpp"

AMateria::AMateria(std::string const & type) : type(type){}
AMateria::AMateria() : type(""){}

//no lo usamos
AMateria::AMateria(const AMateria& other) : type(other.type){}
AMateria& AMateria::operator=(const AMateria& other)
{
    if (this != &other)
    {
        (void)other; // Para evitar warning de parámetro no usado
    }
    return *this;
}

AMateria::~AMateria(){}

std::string const & AMateria::getType() const
{
    return this->type;
}

void AMateria::use(ICharacter& target)
{
    (void)target; // Implementación por defecto vacía
}