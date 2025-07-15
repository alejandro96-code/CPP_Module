#include "Dog.hpp"

// Constructor por defecto
Dog::Dog() : AAnimal("Dog")
{
    this->brain = new Brain();
    this->brain->setIdea(0, "Dog idea 0");
    this->brain->setIdea(1, "Dog idea 1");
    this->brain->setIdea(2, "Dog idea 2");
    this->brain->setIdea(3, "Dog idea 3");
    this->brain->setIdea(4, "Dog idea 4");
    std::cout << "Dog constructor called" << std::endl;
}

// Constructor de copia
Dog::Dog(const Dog& other) : AAnimal(other)
{
    this->brain = new Brain(*other.brain);
    std::cout << "Dog copy constructor called" << std::endl;
}

// Operador de asignación
Dog& Dog::operator=(const Dog& other)
{
    if (this != &other)
    {
        AAnimal::operator=(other);
        delete this->brain;
        this->brain = new Brain(*other.brain);
    }
    std::cout << "Dog assignment operator called" << std::endl;
    return *this;
}

// Destructor
Dog::~Dog()
{
    delete this->brain;
    std::cout << "Dog destructor called" << std::endl;
}

// Método makeSound
void Dog::makeSound() const
{
    std::cout << "Guau Guau Guau" << std::endl;
}

// Métodos para acceder al Brain
Brain* Dog::getBrain() const
{
    return this->brain;
}

void Dog::showBrainIdeas() const
{
    std::cout << "Dog's ";
    this->brain->showSomeIdeas();
}
