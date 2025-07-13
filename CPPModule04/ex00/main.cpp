#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Testing Animal, Dog, and Cat ===" << std::endl;
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    std::cout << "\n=== Testing getType() ===" << std::endl;
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    
    std::cout << "\n=== Testing makeSound() ===" << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();
    
    std::cout << "\n=== Limpiamos memoria y eliminamos i , j y meta ===" << std::endl;
    delete i;
    delete j;
    delete meta;

    std::cout << "\n=== Testing WrongAnimal and WrongCat ===" << std::endl;
    const WrongAnimal* wrongMeta = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();
    
    std::cout << "\n=== Testing WrongAnimal getType() ===" << std::endl;
    std::cout << wrongCat->getType() << " " << std::endl;
    
    std::cout << "\n=== Testing WrongAnimal makeSound() ===" << std::endl;
    wrongMeta->makeSound();
    wrongCat->makeSound();
    
    std::cout << "\n=== Limpiamos memoria y eliminamos wrongCat y wrongMeta ===" << std::endl;
    delete wrongCat;
    delete wrongMeta;

    return 0;
}