#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

// Constructor por defecto
Intern::Intern()
{
    std::cout << "Intern constructor called" << std::endl;
}

// Constructor de copia
Intern::Intern(const Intern& other)
{
    std::cout << "Intern copy constructor called" << std::endl;
    *this = other;
}

// Operador de asignación
Intern& Intern::operator=(const Intern& other)
{
    std::cout << "Intern assignment operator called" << std::endl;
    (void)other; // No hay miembros que copiar
    return *this;
}

// Destructor
Intern::~Intern()
{
    std::cout << "Intern destructor called" << std::endl;
}

// Métodos auxiliares para crear formularios
AForm* Intern::createShrubberyCreationForm(const std::string& target)
{
    return new ShrubberyCreationForm(target);
}

AForm* Intern::createRobotomyRequestForm(const std::string& target)
{
    return new RobotomyRequestForm(target);
}

AForm* Intern::createPresidentialPardonForm(const std::string& target)
{
    return new PresidentialPardonForm(target);
}

// Método principal que crea formularios
AForm* Intern::makeForm(const std::string& formName, const std::string& target)
{
    // Array de nombres de formularios válidos
    std::string formNames[3] = {
        "shrubbery creation",
        "robotomy request", 
        "presidential pardon"
    };
    
    // Array de punteros a funciones para crear formularios
    AForm* (Intern::*formCreators[3])(const std::string&) = {
        &Intern::createShrubberyCreationForm,
        &Intern::createRobotomyRequestForm,
        &Intern::createPresidentialPardonForm
    };
    
    // Buscar el formulario correspondiente
    for (int i = 0; i < 3; i++)
    {
        if (formName == formNames[i])
        {
            std::cout << "Intern creates " << formName << std::endl;
            return (this->*formCreators[i])(target);
        }
    }
    
    // Si no se encuentra el formulario
    std::cout << "Error: Form name \"" << formName << "\" is not recognized by the intern." << std::endl;
    return NULL;
}