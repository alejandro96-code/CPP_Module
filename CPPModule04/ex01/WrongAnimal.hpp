#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <string>
#include <iostream>

class WrongAnimal
{
    protected:
        std::string type;
    
    public:
        // Constructor por defecto
        WrongAnimal();
        
        // Constructor con parámetro
        WrongAnimal(const std::string& type);
        
        // Constructor de copia (forma canónica ortodoxa)
        WrongAnimal(const WrongAnimal& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        WrongAnimal& operator=(const WrongAnimal& other);
        
        // Destructor (NO virtual - esto es lo "wrong")
        ~WrongAnimal();

        // Métodos públicos requeridos (NO virtual - esto es lo "wrong")
        void makeSound() const;
        std::string const & getType() const;
};

#endif
