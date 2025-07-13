#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
    public:
        // Constructor por defecto
        FragTrap();
        
        // Constructor con parámetro
        FragTrap(const std::string& name);
        
        // Constructor de copia (forma canónica ortodoxa)
        FragTrap(const FragTrap& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        FragTrap& operator=(const FragTrap& other);
        
        // Destructor
        ~FragTrap();

        // Métodos públicos - FragTrap override attack
        void attack(const std::string& target);
        
        // Habilidad especial de FragTrap
        void highFivesGuys();
};

#endif