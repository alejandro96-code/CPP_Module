#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Pruebas básicas requeridas ===" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    std::cout << "\n=== Eliminando j y i (no debe crear fugas) ===" << std::endl;
    delete j; // no debe crear una fuga
    delete i;
    
    std::cout << "\n=== Creando array de Animals (mitad Dogs, mitad Cats) ===" << std::endl;
    const int arraySize = 10;
    Animal* animals[arraySize];
    
    // Llenar la mitad con Dogs
    for (int idx = 0; idx < arraySize / 2; idx++)
    {
        animals[idx] = new Dog();
        std::cout << "Creado Dog en posición " << idx << std::endl;
    }
    
    // Llenar la otra mitad con Cats
    for (int idx = arraySize / 2; idx < arraySize; idx++)
    {
        animals[idx] = new Cat();
        std::cout << "Creado Cat en posición " << idx << std::endl;
    }
    
    std::cout << "\n=== Probando polimorfismo (makeSound) ===" << std::endl;
    for (int idx = 0; idx < arraySize; idx++)
    {
        std::cout << "Animal " << idx << " (" << animals[idx]->getType() << "): ";
        animals[idx]->makeSound();
    }
    
    std::cout << "\n=== Eliminando todos los Animals del array ===" << std::endl;
    for (int idx = 0; idx < arraySize; idx++)
    {
        std::cout << "Eliminando animal " << idx << " (" << animals[idx]->getType() << ")" << std::endl;
        delete animals[idx];
    }
    
    std::cout << "\n=== Pruebas de copia profunda ===" << std::endl;
    
    std::cout << "\n--- Prueba con Dog ---" << std::endl;
    Dog originalDog;
    std::cout << "Dog original creado" << std::endl;
    
    Dog copiedDog(originalDog);
    std::cout << "Dog copiado con constructor de copia" << std::endl;
    
    Dog assignedDog;
    assignedDog = originalDog;
    std::cout << "Dog asignado con operador de asignación" << std::endl;
    
    std::cout << "\n--- Prueba con Cat ---" << std::endl;
    Cat originalCat;
    std::cout << "Cat original creado" << std::endl;
    
    Cat copiedCat(originalCat);
    std::cout << "Cat copiado con constructor de copia" << std::endl;
    
    Cat assignedCat;
    assignedCat = originalCat;
    std::cout << "Cat asignado con operador de asignación" << std::endl;
    
    std::cout << "\n=== Verificando que las copias funcionan correctamente ===" << std::endl;
    std::cout << "Original Dog type: " << originalDog.getType() << std::endl;
    std::cout << "Copied Dog type: " << copiedDog.getType() << std::endl;
    std::cout << "Assigned Dog type: " << assignedDog.getType() << std::endl;
    
    std::cout << "Original Cat type: " << originalCat.getType() << std::endl;
    std::cout << "Copied Cat type: " << copiedCat.getType() << std::endl;
    std::cout << "Assigned Cat type: " << assignedCat.getType() << std::endl;
    
    std::cout << "\n=== Pruebas con WrongAnimal (para comparación) ===" << std::endl;
    const WrongAnimal* wrongMeta = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();
    
    std::cout << "WrongAnimal makeSound: ";
    wrongMeta->makeSound();
    std::cout << "WrongCat makeSound (polimorfismo incorrecto): ";
    wrongCat->makeSound();
    
    delete wrongCat;
    delete wrongMeta;
    
    std::cout << "\n=== Fin de todas las pruebas ===" << std::endl;
    return 0;
}