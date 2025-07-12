#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void)
{
    std::cout << "\n--- Creación de ScavTraps ---" << std::endl;
    ScavTrap scav1; // Constructor por defecto
    ScavTrap scav2("Guardian"); //contructor con parametros

    std::cout << "\n--- Constructor de copia de ScavTrap ---" << std::endl;
    ScavTrap scav3(scav1);
    
    std::cout << "\n--- Ataque de ScavTrap ---" << std::endl;
    scav1.attack("Enemigo");
    
    std::cout << "\n--- Métodos heredados de ClapTrap ---" << std::endl;
    scav2.takeDamage(30);
    scav2.beRepaired(15);
    
    std::cout << "\n--- Habilidad especial de ScavTrap ---" << std::endl;
    scav1.guardGate();
    scav2.guardGate();
    
    // Test comparison of ScavTrap vs ClapTrap stats
    std::cout << "\n--- Comparación de estadísticas ---" << std::endl;
    
    ClapTrap robot1("robot1");
    ScavTrap robot2("robot2");
    
    std::cout << "\nClapTrap ataca:" << std::endl;
    robot1.attack("Enemigo");
    
    std::cout << "\nScavTrap ataca:" << std::endl;
    robot2.attack("Enemigo");

    // std::cout << "\n--- Operador de asignación de ScavTrap (no se usa) ---" << std::endl;
    // scav2 = scav1;
    // scav2.guardGate();
    
    std::cout << "\n--- Destructores ScavTrap (observe el orden inverso) ---" << std::endl;
    
    return 0;
}