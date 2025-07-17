#include "Ice.hpp"
#include "Icharacter.hpp"

// forma canonica ortodoxa
Ice::Ice() : AMateria("ice"){}
Ice::Ice(const Ice& other) : AMateria(other){} //Esta funcion no se usa
Ice& Ice::operator=(const Ice& other) //Esta funcion no se usa
{
    if (this != &other)
    {
        AMateria::operator=(other);
    }
    return *this;
}
Ice::~Ice(){}

//metodo clone y metodo use
AMateria* Ice::clone() const
{
    return new Ice(*this);
}
void Ice::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}