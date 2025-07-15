#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"

class Brain : public Animal
{
    private:
        std::string ideas[];

    public:
        // Constructor por defecto
        Brain();
        
        // Constructor de copia (forma canónica ortodoxa)
        Brain(const Brain& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        Brain& operator=(const Brain& other);
        
        // Destructor
        ~Brain();

};

#endif