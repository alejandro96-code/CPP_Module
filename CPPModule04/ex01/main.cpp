#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
    std::cout << "=== Pruebas básicas requeridas ===" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    std::cout << "\n=== Eliminando j y i (no debe crear fugas) ===" << std::endl;
    delete j; // no debe crear una fuga
    delete i;
    
    std::cout << "\n=== Creando array de Animals (mitad Dogs, mitad Cats) ===" << std::endl;
    const int arrayAnimal = 4;
    Animal* animals[arrayAnimal];
    
    // Llenar la mitad con Dogs
    for (int index = 0; index < arrayAnimal / 2; index++)
    {
        animals[index] = new Dog();
        std::cout << "Creado Dog en posición " << index << std::endl;
    }
    
    // Llenar la otra mitad con Cats
    for (int index = arrayAnimal / 2; index < arrayAnimal; index++)
    {
        animals[index] = new Cat();
        std::cout << "Creado Cat en posición " << index << std::endl;
    }
    
    std::cout << "\n=== Probando polimorfismo (makeSound) ===" << std::endl;
    for (int index = 0; index < arrayAnimal; index++)
    {
        std::cout << "Animal " << index
        << " (" << animals[index]->getType()<< "): ";
        animals[index]->makeSound();
    }
    
    std::cout << "\n=== Eliminando todos los Animals del array ===" << std::endl;
    for (int index = 0; index < arrayAnimal; index++)
    {
        std::cout << "Eliminando animal " << index << " (" << animals[index]->getType() << ")" << std::endl;
        delete animals[index];
    }

    return 0;
}