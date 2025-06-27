#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int main(void)
{
    // 1. Crear armas
	Weapon weapon1("gun");
	Weapon weapon2("machingun");

	//Crear los humanos
	HumanA Aitor("Aitor", weapon1);
	HumanB Alex("Alex");
    
	Aitor.attack();
	Alex.attack();
	Alex.setWeapon(weapon2);
	Alex.attack();
    
    return 0;
}