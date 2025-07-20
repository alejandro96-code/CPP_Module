#include "DiamondTrap.hpp"

// Constructor por defecto
DiamondTrap::DiamondTrap() : ClapTrap("Default_clap_name"), ScavTrap(), FragTrap()
{
    ScavTrap temp;

    this->name = "Default";
    this->hitPoints = FragTrap::hitPoints;              // 100 de FragTrap
    this->energyPoints = temp.getDefaultEnergyPoints(); // 50 de ScavTrap  
    this->attackDamage = FragTrap::attackDamage;        // 30 de FragTrap
    
    std::cout << "DiamondTrap default constructor called" << std::endl;
}

// Constructor con parámetro
DiamondTrap::DiamondTrap(const std::string& name) : ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name) 
{
    ScavTrap temp;

    this->name = name;
    this->hitPoints = FragTrap::hitPoints;              // 100 de FragTrap
    this->energyPoints = temp.getDefaultEnergyPoints(); // 50 de ScavTrap  
    this->attackDamage = FragTrap::attackDamage;        // 30 de FragTrap
    
    std::cout   << "DiamondTrap " << this->name
                << " constructor called" << std::endl;
}

// Constructor de copia
DiamondTrap::DiamondTrap(const DiamondTrap& other) : ClapTrap(other), ScavTrap(other), FragTrap(other)
{
    this->name = other.name;
    std::cout   << "DiamondTrap " << this->name
                << " copy constructor called" << std::endl;
}

// Operador de asignación
DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
        ScavTrap::operator=(other);
        FragTrap::operator=(other);
        this->name = other.name;
    }
    std::cout   << "DiamondTrap " << this->name
                << " assignment operator called" << std::endl;
    return *this;
}

// Destructor
DiamondTrap::~DiamondTrap()
{
    std::cout   << "DiamondTrap " << this->name
                << " destructor called" << std::endl;
}

// Habilidad especial
void DiamondTrap::whoAmI()
{
    std::cout   << "I am " << this->name 
                << " and my ClapTrap name is " << ClapTrap::name << std::endl;
}

// Mostrar estadísticas actuales
void DiamondTrap::showStats()
{
    std::cout   << "DiamondTrap " << this->name << " stats:" << std::endl;
    std::cout   << "  DiamondTrap::name = '" << this->name << "'" << std::endl;
    std::cout   << "  ClapTrap::name = '" << ClapTrap::name << "'" << std::endl;
    std::cout   << "  Hit Points = " << this->hitPoints << std::endl;
    std::cout   << "  Energy Points = " << this->energyPoints << std::endl;
    std::cout   << "  Attack Damage = " << this->attackDamage << std::endl;
}