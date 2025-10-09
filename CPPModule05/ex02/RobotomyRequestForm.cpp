#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"
#include <cstdlib>
#include <ctime>

RobotomyRequestForm::RobotomyRequestForm() : AForm("Robotomy Request", 72, 45), target("default") // Constructor por defecto
{
    std::cout << "RobotomyRequestForm default constructor called" << std::endl;
}

// Constructor por paramentros
RobotomyRequestForm::RobotomyRequestForm(const std::string& target): AForm("RobotomyRequestForm", 72, 45), target(target){}

// Constructor de copia
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other): AForm(other), target(other.target){}

// Operador de asignación
RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if (this != &other)
    {
        AForm::operator=(other);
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
        throw AForm::GradeTooLowException();
    }
    
    std::cout << "* drilling noises *" << std::endl;
    
    // 50% de probabilidad de éxito
    std::srand(std::time(0));
    if (std::rand() % 2 == 0)
    {
        std::cout << target << " has been robotomized successfully" << std::endl;
    }
    else
    {
        std::cout << "The robotomy failed on " << target << std::endl;
    }
}
