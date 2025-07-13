#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main(void)
{   
    std::cout << "\n--- Creación de DiamondTrap ---" << std::endl;
    DiamondTrap diamond1;
    DiamondTrap diamond2("Hybrid");

    std::cout << "\n--- Constructor de copia ---" << std::endl;
    DiamondTrap diamond3(diamond1);
    DiamondTrap diamond4(diamond2);
    
    // std::cout << "\n--- Prueba de atributos combinados ---" << std::endl;
    // std::cout << "DiamondTrap debería tener:" << std::endl;
    // std::cout << "- HP: 100 (FragTrap)" << std::endl;
    // std::cout << "- Energy: 50 (ScavTrap)" << std::endl;
    // std::cout << "- Attack: 30 (FragTrap)" << std::endl;
    // std::cout << "- attack(): de ScavTrap" << std::endl;
    
    std::cout << "\n--- Estadísticas iniciales ---" << std::endl;
    diamond1.showStats();
    std::cout << std::endl;
    diamond2.showStats();
    
    std::cout << "\n--- Ataque de DiamondTrap (debe usar ScavTrap::attack) ---" << std::endl;
    diamond2.attack("Enemigo");
    
    std::cout << "\n--- Métodos heredados ---" << std::endl;
    diamond2.takeDamage(50);
    diamond2.beRepaired(20);
    
    std::cout << "\n--- Estadísticas después de daño/reparación ---" << std::endl;
    diamond2.showStats();
    
    std::cout << "\n--- Habilidades especiales heredadas ---" << std::endl;
    diamond1.guardGate();
    diamond2.highFivesGuys();
    
    std::cout << "\n--- Habilidad especial propia ---" << std::endl;
    diamond1.whoAmI();
    diamond2.whoAmI();
    
    std::cout << "\n--- Destructores ---" << std::endl;
    
    return 0;
}