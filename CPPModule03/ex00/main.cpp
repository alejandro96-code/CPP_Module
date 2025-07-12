#include "ClapTrap.hpp"

int main(void)
{
   
    //Constructor con parámetro
    std::cout << "\n--- Creación de ClapTraps ---" << std::endl;
    ClapTrap robot1("Alejandro");
    ClapTrap robot2("Enemigo");
    
    //Constructor por defecto
    std::cout << "\n--- Constructor por defecto ---" << std::endl;
    ClapTrap robot3;

    //Constructor de copia
    std::cout << "\n--- Constructor de copia ---" << std::endl;
    ClapTrap robot4(robot2);
    
    // Test 3: Ataques normales y ultimo ataque sin energio
    std::cout << "\n--- Ataques normales ---" << std::endl;
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo");
    robot1.attack("Enemigo"); // no ataca porque no tiene energia
    
    //Test 4: Recibir daño
    std::cout << "\n--- Recibir daño ---" << std::endl;
    robot2.takeDamage(5);
    robot2.takeDamage(3);
    robot2.takeDamage(2); //pierde 2 hp y se destruye
    robot3.takeDamage(7);
    
    // Test 5: Repararse
    std::cout << "\n--- Reparación ---" << std::endl;
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1);
    robot3.beRepaired(1); // no puede reparse ya que no tiene energia

    
    //Operador de asignación (no se pide pero lo necesita por la forma canonica ortodoxa)
    std::cout << "\n--- Operador de asignación ---" << std::endl;
    ClapTrap robot5("Original");
    robot5 = robot3;
    robot5.attack("AssignTarget");
    
    //Todos los Destructores
    std::cout << "\n--- Destructores (automático al salir) ---" << std::endl;
    
    return 0;
}