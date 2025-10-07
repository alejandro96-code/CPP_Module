#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

// Constructor
PresidentialPardonForm::PresidentialPardonForm(const std::string& target): Form("PresidentialPardonForm", 72, 45), target(target){}

// Constructor de copia
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other): Form(other), target(other.target){}

// Operador de asignación
PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
    if (this != &other)
    {
        Form::operator=(other);
        target = other.target;
    }
    return *this;
}

// Destructor
PresidentialPardonForm::~PresidentialPardonForm(){}

// Ejecutar solo si esta firmado y el grado se mayor al grdo de ejecucion
void PresidentialPardonForm::execute(const Bureaucrat& executor) const
{
    if (!getIsSigned())
    {
        throw std::runtime_error("Form is not signed");
    }
    if (executor.getGrade() > getGradeToExecute())
    {
        throw Form::GradeTooLowException();
    }
    
    // Crear el archivo <target>_shrubbery
    std::string filename = target + "_RobotomyRequest";
    std::ofstream file(filename.c_str());
    
    if (!file.is_open())
    {
        throw std::runtime_error("Could not create file");
    }
    file << "Informs that <target> has been pardoned by Zaphod Beeblebrox "<< std::endl;
    file << std::endl;
    file.close();
}
