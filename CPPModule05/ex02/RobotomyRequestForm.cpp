#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"

// Constructor
RobotomyRequestForm::RobotomyRequestForm(const std::string& target): Form("RobotomyRequestForm", 72, 45), target(target){}

// Constructor de copia
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other): Form(other), target(other.target){}

// Operador de asignación
RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if (this != &other)
    {
        Form::operator=(other);
        target = other.target;
    }
    return *this;
}

// Destructor
RobotomyRequestForm::~RobotomyRequestForm(){}

// Ejecutar solo si esta firmado y el grado se mayor al grdo de ejecucion
void RobotomyRequestForm::execute(const Bureaucrat& executor) const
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
    file << "Ruidos raros "<< std::endl;
    file << "Ruidos raros "<< std::endl;
    file << "Ruidos raros "<< std::endl;
    file << "Ruidos raros "<< std::endl;
    file << "Ruidos raros "<< std::endl;
    file << std::endl;
    file.close();
}
