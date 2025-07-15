#ifndef DOG_HPP
#define DOG_HPP

#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog : public AAnimal
{
    private:
        Brain* brain;

    public:
        // Constructor por defecto
        Dog();
        
        // Constructor de copia (forma canónica ortodoxa)
        Dog(const Dog& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        Dog& operator=(const Dog& other);
        
        // Destructor
        ~Dog();

        // Métodos públicos requeridos
        void makeSound() const;
        
        // Métodos para acceder al Brain
        Brain* getBrain() const;
        void showBrainIdeas() const;

};

#endif