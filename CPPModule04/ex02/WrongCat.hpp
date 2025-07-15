#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
    public:
        // Constructor por defecto
        WrongCat();
        
        // Constructor de copia (forma canónica ortodoxa)
        WrongCat(const WrongCat& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        WrongCat& operator=(const WrongCat& other);
        
        // Destructor
        ~WrongCat();

        // Métodos públicos requeridos (NO override porque no es virtual)
        void makeSound() const;
};

#endif
