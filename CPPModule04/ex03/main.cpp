#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "Icharacter.hpp"
#include "Character.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main()
{
    // std::cout << "=== PRUEBAS BÁSICAS (del ejercicio) ===" << std::endl;
    // IMateriaSource* src = new MateriaSource();
    // src->learnMateria(new Ice());
    // src->learnMateria(new Cure());

    // ICharacter* me = new Character("me");
    // AMateria* tmp;

    // tmp = src->createMateria("ice");
    // me->equip(tmp);

    // tmp = src->createMateria("cure");
    // me->equip(tmp);

    // ICharacter* bob = new Character("bob");
    // me->use(0, *bob);
    // me->use(1, *bob);

    // delete bob;
    // delete me;
    // delete src;

    std::cout << "\n=== PRUEBAS ADICIONALES ===" << std::endl;
    
    // Prueba 1: Constructor por defecto
    std::cout << "\n--- Constructor por defecto ---" << std::endl;
    Character defaultChar;
    std::cout << "Nombre del personaje por defecto: " << defaultChar.getName() << std::endl;
    
    // Prueba 2: Constructor de copia
    std::cout << "\n--- Constructor de copia ---" << std::endl;
    Character robot1("Robot1");
    Character robot2("Robot2");
    robot1.equip(new Ice());
    robot1.equip(new Cure());
    robot2.equip(new Ice());

    std::cout << "Nombre del personaje por defecto: " << robot1.getName() << std::endl;
    std::cout << "Nombre del personaje por defecto: " << robot2.getName() << std::endl;
    robot1.use(0, robot2); //usa el hielo contra robot2
    robot1.use(1, robot2); //usa la cura contra robot2
    robot1.use(2, robot2); //no hace nada porque el slot esta vacio
    robot2.use(0, robot1); //usa el hielo contra robot2
    robot2.use(1, robot1); //no puede usar cura porque no lo tiene equipado

    std::cout << "Copia del robot1 al crear robot3:" << std::endl;
    Character robot3(robot1);  // Constructor de copia
    robot3.use(0, robot2); //usa el hielo contra robot2
    robot3.use(1, robot2); //usa la cura contra robot2
    robot3.use(2, robot2); //no hace nada porque el slot esta vacio
    
    //Prueba 3: Operador de asignación
    std::cout << "\n--- Operador de asignación ---" << std::endl;
    Character robot4("Robot4");
    robot4.equip(new Ice());
    std::cout << "Nombre: " << robot4.getName() << std::endl;
    robot4.use(0, robot2); //robot4 usa el hielo contra robot2
    
    robot4 = robot1;  // el robot 4 le asigno lo del robot1
    std::cout << "Nombre: " << robot4.getName() << std::endl;
    robot4.use(0, robot2); //robot4 con el atributo del robot1 usa el hielo contra robot2
    robot4.use(1, robot2); //robot4 con el atributo del robot1 usa el hielo contra robot2
    
    // // Prueba 4: Función unequip
    std::cout << "\n--- Equipar y Desequipar ---" << std::endl;
    Character robot5("Robot5");
    AMateria* iceMateria = new Ice();
    AMateria* cureMateria = new Cure();
    
    std::cout << "equipo al robot5 con hielo y cura" << std::endl;
    robot5.equip(iceMateria); //le equipo el hielo
    robot5.equip(cureMateria); //le equipo la cura
    robot5.use(0, robot2); //usa el hielo contra robot2
    robot5.use(1, robot2); //usa la cura contra robot2
    
    std::cout << "DESequipo al robot5 el hielo (el slot 0)" << std::endl;
    robot5.unequip(0);
    
    robot5.use(0, robot2);  //usa el hielo contra robot2 (no puede usarlo)
    robot5.use(1, robot2);  //usa la cura contra robot2
    
    delete iceMateria; //Elimino la iceMateria (fue unequipped)
    
    // Prueba 5: Inventario lleno
    std::cout << "\n--- Prueba 5: Inventario lleno ---" << std::endl;
    //std::cout << "Intentando equipar una 5ta" << std::endl;
    Character robot6("Robot5");
    robot6.equip(new Ice());
    robot6.equip(new Ice());
    robot6.equip(new Ice());
    robot6.equip(new Ice());
    //robot6.equip(new Cure());
    robot6.use(-1, robot2); //slot fuera de rango
    robot6.use(0, robot2);  //usa el hielo contra robot2
    robot6.use(1, robot2);  //usa el hielo contra robot2
    robot6.use(2, robot2);  //usa el hielo contra robot2
    robot6.use(3, robot2);  //usa el hielo contra robot2
    //robot6.use(4, robot2); //no puede usar Cura porque no existe el slot[4] y no se ha equipado Cure
    
    std::cout << "Intentando equipar una 5ta materia mediante extramateria" << std::endl;
    AMateria* extraMateria = new Cure();
    robot6.equip(extraMateria);  // No debería equiparse
    
    robot6.use(0, robot2); //usa el hielo contra robot2
    robot6.use(1, robot2); //usa el hielo contra robot2
    robot6.use(2, robot2); //usa el hielo contra robot2
    robot6.use(3, robot2); //usa el hielo contra robot2
    robot6.use(4, robot2); //no puede usar Cura porque no existe el slot[4] y no se ha equipado extraMateria
    
    delete extraMateria; //Elimino la materia
    
    //Prueba 6: MateriaSource
    std::cout << "\n--- Prueba 6: MateriaSource con copias ---" << std::endl;
    MateriaSource source1;
    source1.learnMateria(new Ice());
    source1.learnMateria(new Cure());
    MateriaSource source2(source1);
    
    std::cout << "Creando materias desde source2 (copia):" << std::endl;
    AMateria* matIce = source2.createMateria("ice");
    AMateria* matCure = source2.createMateria("cure");
    AMateria* matFire = source2.createMateria("fire");  // Debería retornar NULL
    
    if (matIce) {
        std::cout << "Materia 1 tipo: " << matIce->getType() << std::endl;
        delete matIce;
    }
    if (matCure) {
        std::cout << "Materia 2 tipo: " << matCure->getType() << std::endl;
        delete matCure;
    }
    if (!matFire) {
        std::cout << "Materia desconocida" << std::endl;
    }
   
   return 0;
}