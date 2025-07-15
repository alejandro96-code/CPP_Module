#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Pruebas básicas requeridas ===" << std::endl;
    const Animal *j = new Dog();
    const Animal *i = new Cat();

    std::cout << "\n=== Eliminando j y i (no debe crear fugas) ===" << std::endl;
    delete j; // no debe crear una fuga
    delete i;

    std::cout << "\n=== Creando array de Animals (mitad Dogs, mitad Cats) ===" << std::endl;
    const int arraySize = 4;
    Animal *animals[arraySize];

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

    std::cout << "\n=== Mostrando ideas de cada animal cuando se construyen ===" << std::endl;
    for (int idx = 0; idx < arraySize; idx++)
    {
        std::cout << "Animal " << idx << " (" << animals[idx]->getType() << "): ";

        if (animals[idx]->getType() == "Dog")
        {
            Dog *dog = dynamic_cast<Dog *>(animals[idx]);
            if (dog)
                dog->showBrainIdeas();
        }
        else if (animals[idx]->getType() == "Cat")
        {
            Cat *cat = dynamic_cast<Cat *>(animals[idx]);
            if (cat)
                cat->showBrainIdeas();
        }
    }

    std::cout << "\n=== Eliminando todos los Animals del array (como Animal*, no Dog/Cat específicos) ===" << std::endl;
    for (int idx = 0; idx < arraySize; idx++)
    {
        std::cout << "Eliminando animal " << idx << " (" << animals[idx]->getType() << ")" << std::endl;
        delete animals[idx];
        std::cout << "Animal " << idx << " eliminado completamente" << std::endl;
    }

    std::cout << "\n=== Pruebas de copia profunda con ideas ===" << std::endl;

    Dog originalDog;
    originalDog.showBrainIdeas();

    std::cout << "Añadimos una idea nueva: ";
    originalDog.getBrain()->setIdea(0, "Primera idea añadida");
    originalDog.showBrainIdeas();

    Dog copiedDog(originalDog);
    copiedDog.getBrain()->setIdea(1, "Segunda idea añadida");
    originalDog.showBrainIdeas();
    copiedDog.showBrainIdeas();

    return 0;
}