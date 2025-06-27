#include "HumanA.hpp"
#include "Weapon.hpp"

//Constructor con parámetro  
HumanA::HumanA(std::string name, Weapon& weapon) : weapon(weapon)
{
    this->name = name;
}

// Método attack
void HumanA::attack() const {
    std:: cout << name << " attacks with their " << weapon.getType() << std::endl;
}