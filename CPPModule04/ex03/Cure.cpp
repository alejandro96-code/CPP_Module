#include "Cure.hpp"
#include "Icharacter.hpp"

// forma canonica ortodoxa
Cure::Cure() : AMateria("cure"){}
Cure::Cure(const Cure& other) : AMateria(other){} //Esta funcion no se usa
Cure& Cure::operator=(const Cure& other) //Esta funcion no se usa
{
    if (this != &other)
    {
        AMateria::operator=(other);
    }
    return *this;
}
Cure::~Cure(){}

//metodo clone y metodo use
AMateria* Cure::clone() const
{
    return new Cure(*this);
}
void Cure::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}
