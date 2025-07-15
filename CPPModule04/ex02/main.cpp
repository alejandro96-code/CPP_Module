#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
    //"Si descomentamos la siguiente línea, el código NO compilará:"
    //AAnimal AAnimal;              // ERROR: no se puede instanciar una clase abstracta"
    //AAnimal *ptr = new AAnimal(); // ERROR: no se puede instanciar una clase abstracta"
    //AAnimal es ahora una clase abstracta - solo se pueden crear Dogs y Cats\n"

    std::cout << "=== Pruebas básicas requeridas ===" << std::endl;
    const AAnimal *j = new Dog();
    const AAnimal *i = new Cat();

    std::cout << "\n=== Eliminando j y i (no debe crear fugas) ===" << std::endl;
    delete j; // no debe crear una fuga
    delete i;

    std::cout << "\n=== Creando array de AAnimals (mitad Dogs, mitad Cats) ===" << std::endl;
    const int arraySize = 4;
    AAnimal *AAnimals[arraySize];

    // Llenar la mitad con Dogs
    for (int idx = 0; idx < arraySize / 2; idx++)
    {
        AAnimals[idx] = new Dog();
        std::cout << "Creado Dog en posición " << idx << std::endl;
    }

    // Llenar la otra mitad con Cats
    for (int idx = arraySize / 2; idx < arraySize; idx++)
    {
        AAnimals[idx] = new Cat();
        std::cout << "Creado Cat en posición " << idx << std::endl;
    }

    std::cout << "\n=== Mostrando ideas de cada AAnimal cuando se construyen ===" << std::endl;
    for (int idx = 0; idx < arraySize; idx++)
    {
        std::cout << "AAnimal " << idx << " (" << AAnimals[idx]->getType() << "): ";

        if (AAnimals[idx]->getType() == "Dog")
        {
            Dog *dog = dynamic_cast<Dog *>(AAnimals[idx]);
            if (dog)
                dog->showBrainIdeas();
        }
        else if (AAnimals[idx]->getType() == "Cat")
        {
            Cat *cat = dynamic_cast<Cat *>(AAnimals[idx]);
            if (cat)
                cat->showBrainIdeas();
        }
    }

    std::cout << "\n=== Eliminando todos los AAnimals del array (como AAnimal*, no Dog/Cat específicos) ===" << std::endl;
    for (int idx = 0; idx < arraySize; idx++)
    {
        std::cout << "Eliminando AAnimal " << idx << " (" << AAnimals[idx]->getType() << ")" << std::endl;
        delete AAnimals[idx];
        std::cout << "AAnimal " << idx << " eliminado completamente" << std::endl;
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