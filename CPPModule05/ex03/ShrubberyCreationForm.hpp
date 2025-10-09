#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <string>
#include <iostream>
#include <fstream>

class ShrubberyCreationForm : public AForm
{
    private:
        std::string target;

    public:
        ShrubberyCreationForm(); // Constructor por defecto
        ShrubberyCreationForm(const std::string& target); // Constructor
        ShrubberyCreationForm(const ShrubberyCreationForm& other); // Constructor de copia
        ShrubberyCreationForm& operator=(const ShrubberyCreationForm& other); // Operador de asignación
        ~ShrubberyCreationForm(); // Destructor

        // Método para ejecutar la acción del formulario
        void execute(const Bureaucrat& executor) const;
};

#endif