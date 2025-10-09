#ifndef INTERN_HPP
#define INTERN_HPP

#include <string>
#include <iostream>
#include "AForm.hpp"

class Intern
{
    public:
        Intern(); // Constructor por defecto
        Intern(const Intern& other); // Constructor de copia
        Intern& operator=(const Intern& other); // Operador de asignación
        ~Intern(); // Destructor

        // Método principal que crea formularios
        AForm* makeForm(const std::string& formName, const std::string& target);

    private:
        // Métodos auxiliares para crear cada tipo de formulario
        AForm* createShrubberyCreationForm(const std::string& target);
        AForm* createRobotomyRequestForm(const std::string& target);
        AForm* createPresidentialPardonForm(const std::string& target);
};

#endif