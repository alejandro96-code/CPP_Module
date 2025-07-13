#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap
{
    private:
        std::string name;
    
    public:
        // Constructor por defecto
        DiamondTrap();
        
        // Constructor con parámetro
        DiamondTrap(const std::string& name);
        
        // Constructor de copia
        DiamondTrap(const DiamondTrap& other);
        
        // Operador de asignación
        DiamondTrap& operator=(const DiamondTrap& other);
        
        // Destructor
        ~DiamondTrap();

        // Habilidad especial de DiamondTrap
        void whoAmI();
        
        // Mostrar estadísticas actuales
        void showStats();
        
        // Usar el attack de ScavTrap
        using ScavTrap::attack;
};

#endif

