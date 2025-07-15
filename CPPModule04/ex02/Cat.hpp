#ifndef CAT_HPP
#define CAT_HPP

#include "AAnimal.hpp"
#include "Brain.hpp"

class Cat : public AAnimal
{
    private:
        Brain* brain;

    public:
        // Constructor por defecto
        Cat();
        
        // Constructor de copia (forma canónica ortodoxa)
        Cat(const Cat& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        Cat& operator=(const Cat& other);
        
        // Destructor
        ~Cat();

        // Métodos públicos requeridos
        void makeSound() const;
        
        // Métodos para acceder al Brain
        Brain* getBrain() const;
        void showBrainIdeas() const;

};

#endif