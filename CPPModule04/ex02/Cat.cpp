#include "Cat.hpp"

// Constructor por defecto
Cat::Cat() : AAnimal("Cat")
{
    this->brain = new Brain();
    this->brain->setIdea(0, "Cat idea 0");
    this->brain->setIdea(1, "Cat idea 1");
    this->brain->setIdea(2, "Cat idea 2");
    this->brain->setIdea(3, "Cat idea 3");
    this->brain->setIdea(4, "Cat idea 4");
    std::cout << "Cat constructor called" << std::endl;
}

// Constructor de copia
Cat::Cat(const Cat& other) : AAnimal(other)
{
    this->brain = new Brain(*other.brain);
    std::cout << "Cat copy constructor called" << std::endl;
}

// Operador de asignación
Cat& Cat::operator=(const Cat& other)
{
    if (this != &other)
    {
        AAnimal::operator=(other);
        delete this->brain;
        this->brain = new Brain(*other.brain);
    }
    std::cout << "Cat assignment operator called" << std::endl;
    return *this;
}

// Destructor
Cat::~Cat()
{
    delete this->brain;
    std::cout << "Cat destructor called" << std::endl;
}

// Método makeSound
void Cat::makeSound() const
{
    std::cout << "Miau miau miau" << std::endl;
}

// Métodos para acceder al Brain
Brain* Cat::getBrain() const
{
    return this->brain;
}

void Cat::showBrainIdeas() const
{
    std::cout << "Cat's ";
    this->brain->showSomeIdeas();
}
