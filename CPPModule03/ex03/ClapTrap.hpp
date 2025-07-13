#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap
{
    protected:
        std::string name;
        int hitPoints;
        int energyPoints;
        int attackDamage;
    
    public:
        // Constructor por defecto
        ClapTrap();
        
        // Constructor con parámetro
        ClapTrap(const std::string& name);
        
        // Constructor de copia (forma canónica ortodoxa)
        ClapTrap(const ClapTrap& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        ClapTrap& operator=(const ClapTrap& other);
        
        // Destructor
        ~ClapTrap();

        // Métodos públicos requeridos
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
};

#endif