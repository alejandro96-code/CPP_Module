#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <string>
#include <iostream>
#include <fstream>

class RobotomyRequestForm : public AForm
{
    private:
        std::string target;

    public:
        RobotomyRequestForm(); // Constructor por defecto
        RobotomyRequestForm(const std::string& target); // Constructor
        RobotomyRequestForm(const RobotomyRequestForm& other); // Constructor de copia
        RobotomyRequestForm& operator=(const RobotomyRequestForm& other); // Operador de asignación
        ~RobotomyRequestForm(); // Destructor

        // Método para ejecutar la acción del formulario
        void execute(const Bureaucrat& executor) const;
};

#endif