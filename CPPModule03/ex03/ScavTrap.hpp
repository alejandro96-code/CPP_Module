#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
    public:
        // Constructor por defecto
        ScavTrap();
        
        // Constructor con parámetro
        ScavTrap(const std::string& name);
        
        // Constructor de copia (forma canónica ortodoxa)
        ScavTrap(const ScavTrap& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        ScavTrap& operator=(const ScavTrap& other);
        
        // Destructor
        ~ScavTrap();

        // Métodos públicos - ScavTrap override attack
        void attack(const std::string& target);
        
        // Habilidad especial de ScavTrap
        void guardGate();

        int getDefaultEnergyPoints() const;
};

#endif