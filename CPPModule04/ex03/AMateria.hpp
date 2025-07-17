#ifndef AMATERIA_HPP
#define AMATERIA_HPP

#include <string>
#include <iostream>

class ICharacter; // Forward declaration

class AMateria
{
    protected:
        std::string type;

    public:
        AMateria(std::string const & type);
        AMateria();
        AMateria(const AMateria& other);
        AMateria& operator=(const AMateria& other);
        virtual ~AMateria();
        
        std::string const & getType() const; //Devuelve el tipo de materia
        virtual AMateria* clone() const = 0;
        virtual void use(ICharacter& target);
};

#endif