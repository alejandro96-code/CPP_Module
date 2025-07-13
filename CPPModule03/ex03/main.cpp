#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
    std::cout << "\n--- Creación de ScavTraps ---" << std::endl;
    ScavTrap scav1; // Constructor por defecto
    ScavTrap scav2("Guardian"); //contructor con parametros
    FragTrap frag1;
    FragTrap frag2("Ejecutor");

    std::cout << "\n--- Constructor de copia de ScavTrap ---" << std::endl;
    ScavTrap scav3(scav1);
    FragTrap frag3(frag1);
    
    std::cout << "\n--- Ataque de ScavTrap ---" << std::endl;
    scav1.attack("Enemigo");
    frag1.attack("Enemigo");
    
    std::cout << "\n--- Métodos heredados de ClapTrap ---" << std::endl;
    scav2.takeDamage(30);
    scav2.beRepaired(15);
    frag2.takeDamage(40);
    frag2.beRepaired(10);
    
    std::cout << "\n--- Habilidad especial de ScavTrap ---" << std::endl;
    scav1.guardGate();
    scav2.guardGate();
    frag1.highFivesGuys();
    frag2.highFivesGuys();
    
    // Test comparison of ScavTrap vs ClapTrap stats
    std::cout << "\n--- Comparación de estadísticas ---" << std::endl;
    
    ClapTrap robot1("robot1");
    ScavTrap robot2("robot2");
    FragTrap robot3("robot3");
    
    robot1.attack("Enemigo");
    robot2.attack("Enemigo");
    robot3.attack("Enemigo");

    // std::cout << "\n--- Operador de asignación de FragTrap (no se usa) ---" << std::endl;
    // frag2 = frag1;
    // frag2.highFivesGuys();
    
    std::cout << "\n--- Destructores (observe el orden inverso) ---" << std::endl;
    
    return 0;
}