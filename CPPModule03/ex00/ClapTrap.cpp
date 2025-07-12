#include "ClapTrap.hpp"

// Constructor por defecto
ClapTrap::ClapTrap()
{
    this->name = "Default";
    this->hitPoints = 10;
    this->energyPoints = 10;
    this->attackDamage = 0;
    
    std::cout << "ClapTrap default constructor called" << std::endl;
}

// Constructor con parámetro
ClapTrap::ClapTrap(const std::string& name)
{
    this->name = name;
    this->hitPoints = 10;
    this->energyPoints = 10;
    this->attackDamage = 0;
    
    std::cout << "ClapTrap " << this->name << " constructor called" << std::endl;
}

// Constructor de copia
ClapTrap::ClapTrap(const ClapTrap& other)
{
    this->name = other.name;
    this->hitPoints = other.hitPoints;
    this->energyPoints = other.energyPoints;
    this->attackDamage = other.attackDamage;
    
    std::cout << "ClapTrap " << this->name << " copy constructor called" << std::endl;
}

// Operador de asignación
ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    if (this != &other)
    {
        this->name = other.name;
        this->hitPoints = other.hitPoints;
        this->energyPoints = other.energyPoints;
        this->attackDamage = other.attackDamage;
    }
    std::cout << "ClapTrap " << this->name << " assignment operator called" << std::endl;
    return *this;
}

// Destructor
ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << this->name << " destructor called" << std::endl;
}
// Método attack
void ClapTrap::attack(const std::string& target)
{
    if (this->energyPoints > 0 && this->hitPoints > 0)
    {
        this->energyPoints--;
        std::cout   << "ClapTrap " << this->name
                    << " attacks " << target 
                    << ", causing " << this->attackDamage
                    << " points of damage!" << std::endl;
    }
    else
    {
        std::cout   << "ClapTrap " << this->name
                    << " can't attack (no energy or hit points)!" << std::endl;
    }
}

// Método takeDamage
void ClapTrap::takeDamage(unsigned int amount)
{
    std::cout   << "ClapTrap " << this->name
                << " takes " << amount
                << " points of damage!" << std::endl;
    
    if (amount >= static_cast<unsigned int>(this->hitPoints))
    {
        this->hitPoints = 0;
        std::cout   << "ClapTrap " << this->name
                    << " is destroyed!" << std::endl;
    }
    else
        this->hitPoints -= amount;
}

// Método beRepaired
void ClapTrap::beRepaired(unsigned int amount)
{
    if (this->energyPoints > 0 && this->hitPoints > 0)
    {
        this->energyPoints--;
        this->hitPoints = hitPoints+amount;
        std::cout   << "ClapTrap " << this->name 
                    << " repairs itself for " << amount 
                    << " hit points! Now has " << this->hitPoints
                    << " hit points!" << std::endl;
    }
    else
    {
        std::cout   << "ClapTrap " << this->name
                    << " can't repair (no energy or already destroyed)!" << std::endl;
    }
}
