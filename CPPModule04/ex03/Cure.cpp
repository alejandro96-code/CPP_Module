#include "Cure.hpp"
#include "Icharacter.hpp"

// forma canonica ortodoxa
Cure::Cure() : AMateria("cure"){}
Cure::Cure(const Cure& other) : AMateria(other){}
Cure::~Cure(){}
Cure& Cure::operator=(const Cure& other)
{
    if (this != &other)
    {
        AMateria::operator=(other);
    }
    return *this;
}

//metodo clone y metodo use
AMateria* Cure::clone() const
{
    return new Cure(*this);
}
void Cure::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}
