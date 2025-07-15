#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include <iostream>

class Animal
{
    protected:
        std::string type;
    
    public:
        // Constructor por defecto
        Animal();
        
        // Constructor con parámetro
        Animal(const std::string& type);
        
        // Constructor de copia (forma canónica ortodoxa)
        Animal(const Animal& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        Animal& operator=(const Animal& other);
        
        // Destructor virtual
        virtual ~Animal();

        // Métodos públicos requeridos
        virtual void makeSound() const;
        std::string const & getType() const;
};

#endif