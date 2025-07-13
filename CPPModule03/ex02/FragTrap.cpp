#include "FragTrap.hpp"

// Constructor por defecto
FragTrap::FragTrap() : ClapTrap()
{
    this->hitPoints = 100;
    this->energyPoints = 100;
    this->attackDamage = 30;
    
    std::cout << "FragTrap default constructor called" << std::endl;
}

// Constructor con parámetro
FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
    this->hitPoints = 100;
    this->energyPoints = 100;
    this->attackDamage = 30;
    
    std::cout << "FragTrap " << this->name << " constructor called" << std::endl;
}

// Constructor de copia
FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "FragTrap " << this->name << " copy constructor called" << std::endl;
}

// Operador de asignación
FragTrap& FragTrap::operator=(const FragTrap& other)
{
    if (this != &other)
    {
        ClapTrap::operator=(other);
    }
    std::cout << "FragTrap " << this->name << " assignment operator called" << std::endl;
    return *this;
}

// Destructor
FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << this->name << " destructor called" << std::endl;
}

// Método attack
void FragTrap::attack(const std::string& target)
{
    if (this->energyPoints > 0 && this->hitPoints > 0)
    {
        this->energyPoints--;
        std::cout   << "FragTrap " << this->name
                    << " attacks " << target 
                    << ", causing " << this->attackDamage
                    << " points of damage!" << std::endl;
    }
    else
    {
        std::cout   << "FragTrap " << this->name
                    << " can't attack (no energy or hit points)!" << std::endl;
    }
}

// Habilidad especial
void FragTrap::highFivesGuys() 
{
     std::cout  << "FragTrap " << this->name
                << " said give me five!" << std::endl;
}
