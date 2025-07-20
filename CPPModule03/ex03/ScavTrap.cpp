#include "ScavTrap.hpp"

// Constructor por defecto
ScavTrap::ScavTrap() : ClapTrap()
{
    this->hitPoints = 100;
    this->energyPoints = 50;
    this->attackDamage = 20;
    
    std::cout << "ScavTrap default constructor called" << std::endl;
}

// Constructor con parámetro
ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
    this->hitPoints = 100;
    this->energyPoints = 50;
    this->attackDamage = 20;
    
    std::cout << "ScavTrap " << this->name << " constructor called" << std::endl;
}

// Constructor de copia
ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    std::cout << "ScavTrap " << this->name << " copy constructor called" << std::endl;
}

// Operador de asignación
ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
    }
    std::cout << "ScavTrap " << this->name << " assignment operator called" << std::endl;
    return *this;
}

// Destructor
ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << this->name << " destructor called" << std::endl;
}

// Método attack
void ScavTrap::attack(const std::string& target)
{
    if (this->energyPoints > 0 && this->hitPoints > 0)
    {
        this->energyPoints--;
        std::cout   << "ScavTrap " << this->name
                    << " attacks " << target 
                    << ", causing " << this->attackDamage
                    << " points of damage!" << std::endl;
    }
    else
    {
        std::cout   << "ScavTrap " << this->name
                    << " can't attack (no energy or hit points)!" << std::endl;
    }
}

// Habilidad especial
void ScavTrap::guardGate()
{
     std::cout  << "ScavTrap " << this->name
                << " is now in Gate keeper mode" << std::endl;
}

int ScavTrap::getDefaultEnergyPoints() const { return this->energyPoints; }
