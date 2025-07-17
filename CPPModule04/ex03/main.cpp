#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "Icharacter.hpp"
#include "Character.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main()
{
    std::cout << "=== PRUEBAS BÁSICAS (del ejercicio) ===" << std::endl;
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter* me = new Character("me");
    AMateria* tmp;

    tmp = src->createMateria("ice");
    me->equip(tmp);

    tmp = src->createMateria("cure");
    me->equip(tmp);

    ICharacter* bob = new Character("bob");
    me->use(0, *bob);
    me->use(1, *bob);

    delete bob;
    delete me;
    delete src;

    std::cout << "\n=== PRUEBAS ADICIONALES ===" << std::endl;
    
    // Prueba 1: Constructor por defecto
    std::cout << "\n--- Prueba 1: Constructor por defecto ---" << std::endl;
    Character defaultChar;
    std::cout << "Nombre del personaje por defecto: " << defaultChar.getName() << std::endl;
    
    // Prueba 2: Constructor de copia
    std::cout << "\n--- Prueba 2: Constructor de copia ---" << std::endl;
    Character hero("Hero");
    hero.equip(new Ice());
    hero.equip(new Cure());
    
    std::cout << "Original Hero:" << std::endl;
    hero.use(0, defaultChar);
    hero.use(1, defaultChar);
    
    Character heroCopy(hero);  // Constructor de copia
    std::cout << "Copia de Hero:" << std::endl;
    heroCopy.use(0, defaultChar);
    heroCopy.use(1, defaultChar);
    
    // Prueba 3: Operador de asignación
    std::cout << "\n--- Prueba 3: Operador de asignación ---" << std::endl;
    Character villain("Villain");
    villain.equip(new Ice());
    
    std::cout << "Villain antes de asignación:" << std::endl;
    villain.use(0, defaultChar);
    
    villain = hero;  // Operador de asignación
    std::cout << "Villain después de asignación (debería ser como Hero):" << std::endl;
    std::cout << "Nombre: " << villain.getName() << std::endl;
    villain.use(0, defaultChar);
    villain.use(1, defaultChar);
    
    // Prueba 4: Función unequip
    std::cout << "\n--- Prueba 4: Función unequip ---" << std::endl;
    Character warrior("Warrior");
    AMateria* iceMateria = new Ice();
    AMateria* cureMateria = new Cure();
    
    warrior.equip(iceMateria);
    warrior.equip(cureMateria);
    
    std::cout << "Warrior equipado:" << std::endl;
    warrior.use(0, defaultChar);
    warrior.use(1, defaultChar);
    
    std::cout << "Desequipando slot 0..." << std::endl;
    warrior.unequip(0);
    
    std::cout << "Warrior después de unequip:" << std::endl;
    warrior.use(0, defaultChar);  // No debería hacer nada
    warrior.use(1, defaultChar);  // Debería funcionar
    
    // Liberamos la materia que quedó suelta
    delete iceMateria;
    
    // Prueba 5: Inventario lleno
    std::cout << "\n--- Prueba 5: Inventario lleno ---" << std::endl;
    Character mage("Mage");
    mage.equip(new Ice());
    mage.equip(new Cure());
    mage.equip(new Ice());
    mage.equip(new Cure());
    
    std::cout << "Inventario lleno (4 materias):" << std::endl;
    mage.use(0, defaultChar);
    mage.use(1, defaultChar);
    mage.use(2, defaultChar);
    mage.use(3, defaultChar);
    
    std::cout << "Intentando equipar una 5ta materia..." << std::endl;
    AMateria* extraMateria = new Ice();
    mage.equip(extraMateria);  // No debería equiparse
    
    std::cout << "Inventario después del intento:" << std::endl;
    mage.use(0, defaultChar);
    mage.use(1, defaultChar);
    mage.use(2, defaultChar);
    mage.use(3, defaultChar);
    
    // Liberamos la materia extra que no se pudo equipar
    delete extraMateria;
    
    // Prueba 6: MateriaSource
    std::cout << "\n--- Prueba 6: MateriaSource con copias ---" << std::endl;
    MateriaSource source1;
    source1.learnMateria(new Ice());
    source1.learnMateria(new Cure());
    
    MateriaSource source2(source1);  // Constructor de copia
    
    std::cout << "Creando materias desde source2 (copia):" << std::endl;
    AMateria* mat1 = source2.createMateria("ice");
    AMateria* mat2 = source2.createMateria("cure");
    AMateria* mat3 = source2.createMateria("unknown");  // Debería retornar NULL
    
    if (mat1) {
        std::cout << "Materia 1 tipo: " << mat1->getType() << std::endl;
        delete mat1;
    }
    if (mat2) {
        std::cout << "Materia 2 tipo: " << mat2->getType() << std::endl;
        delete mat2;
    }
    if (!mat3) {
        std::cout << "Materia desconocida correctamente retornó NULL" << std::endl;
    }
    
    // Prueba 7: Casos límite
    std::cout << "\n--- Prueba 7: Casos límite ---" << std::endl;
    Character tester("Tester");
    
    std::cout << "Usando slots vacíos (no debería hacer nada):" << std::endl;
    tester.use(0, defaultChar);
    tester.use(-1, defaultChar);  // Índice inválido
    tester.use(5, defaultChar);   // Índice fuera de rango
    
    std::cout << "Desequipando slots vacíos (no debería hacer nada):" << std::endl;
    tester.unequip(0);
    tester.unequip(-1);  // Índice inválido
    tester.unequip(5);   // Índice fuera de rango
    
    std::cout << "Equipando materia NULL (no debería hacer nada):" << std::endl;
    tester.equip(NULL);
    
    std::cout << "\n=== TODAS LAS PRUEBAS COMPLETADAS ===" << std::endl;
    return 0;
}