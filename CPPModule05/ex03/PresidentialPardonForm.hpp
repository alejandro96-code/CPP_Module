#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <string>
#include <iostream>
#include <fstream>

class PresidentialPardonForm : public AForm
{
    private:
        std::string target;

    public:
        PresidentialPardonForm(); // Constructor por defecto
        PresidentialPardonForm(const std::string& target); // Constructor
        PresidentialPardonForm(const PresidentialPardonForm& other); // Constructor de copia
        PresidentialPardonForm& operator=(const PresidentialPardonForm& other); // Operador de asignación
        ~PresidentialPardonForm(); // Destructor

        // Método para ejecutar la acción del formulario
        void execute(const Bureaucrat& executor) const;
};

#endif