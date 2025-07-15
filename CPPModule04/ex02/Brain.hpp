#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>
#include <iostream>

class Brain
{
    private:
        std::string ideas[100];

    public:
        // Constructor por defecto
        Brain();
        
        // Constructor de copia (forma canónica ortodoxa)
        Brain(const Brain& other);
        
        // Operador de asignación (forma canónica ortodoxa)
        Brain& operator=(const Brain& other);
        
        // Destructor
        ~Brain();

        // Métodos para manejar ideas
        void setIdea(int index, const std::string& idea);
        std::string getIdea(int index) const;
        void showSomeIdeas() const;

};

#endif