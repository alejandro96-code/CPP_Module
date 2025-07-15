#ifndef AAnimal_HPP
#define AAnimal_HPP

#include <string>
#include <iostream>

class AAnimal
{
    protected:
        std::string type;
    
    public:
        // Constructor por defecto
        AAnimal();
        
        // Constructor con parámetro
        AAnimal(const std::string& type);
        
        // Constructor de copia (forma canónica ortodoxa)
        AAnimal(const AAnimal& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        AAnimal& operator=(const AAnimal& other);
        
        // Destructor virtual
        virtual ~AAnimal();

        // Método virtual puro - hace que AAnimal sea abstracta
        virtual void makeSound() const = 0;
        std::string const & getType() const;
};

#endif