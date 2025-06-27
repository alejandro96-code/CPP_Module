#include "HumanB.hpp"
#include "Weapon.hpp"

//Constructor con parámetro name sin weapon
HumanB::HumanB(std::string name) : weapon(NULL)
{
    this->name = name;
}
//Constructor con parámetro name y con parámetro weapon
HumanB::HumanB(std::string name, Weapon *weapon) : weapon(weapon)
{
    this->name = name;
}

// Método attack
void HumanB::setWeapon(Weapon& weapon) {
    this->weapon = &weapon;  // Asignar la dirección del arma
}

void HumanB::attack() const {
    if (weapon)
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
    else
        std::cout << name << " has no weapon to attack with!" << std::endl;
}