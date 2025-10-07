#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    Bureaucrat alex("Alex", 1);
    //Bureaucrat alex("alex_jhon", 140);
    try
    {
        ShrubberyCreationForm form1("shrubbery_formulario_42");
        std::cout << form1 << std::endl;
        alex.signForm(form1);
        std::cout << form1 << std::endl;
        alex.executeForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    try
    {
        RobotomyRequestForm form1("robotomy_formulario_42");
        std::cout << form1 << std::endl;
        alex.signForm(form1);
        std::cout << form1 << std::endl;
        alex.executeForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
    
    try
    {
        PresidentialPardonForm form1("presidential_formulario_42");
        std::cout << form1 << std::endl;
        alex.signForm(form1);
        std::cout << form1 << std::endl;
        alex.executeForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}