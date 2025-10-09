#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main()
{
    Intern becarioAlex;
    Bureaucrat jhon("Jhon", 2);
    //Bureaucrat jhon("alex_jhon", 140);
    std::cout << std::endl;

    // Becario crea shrubbery formulario
    try
    {
        AForm* formulario_shrubbery = becarioAlex.makeForm("shrubbery creation", "Josefa");
        if (formulario_shrubbery)
        {
            std::cout << *formulario_shrubbery << std::endl;
            jhon.signForm(*formulario_shrubbery);
            jhon.executeForm(*formulario_shrubbery);
            delete formulario_shrubbery;
        }
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
    
    // Becario crea robotomy formulario
    try
    {
        AForm* formulario_del_Robot = becarioAlex.makeForm("robotomy request", "Carlota");
        if (formulario_del_Robot)
        {
            std::cout << *formulario_del_Robot << std::endl;
            jhon.signForm(*formulario_del_Robot);
            jhon.executeForm(*formulario_del_Robot);
            delete formulario_del_Robot;
        }
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;


    // Becario crea robotomy formulario
    try
    {
        AForm* formulario_del_Presi = becarioAlex.makeForm("presidential pardon", "Javier");
        if (formulario_del_Presi)
        {
            std::cout << *formulario_del_Presi << std::endl;
            jhon.signForm(*formulario_del_Presi);
            jhon.executeForm(*formulario_del_Presi);
            delete formulario_del_Presi;
        }
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // formulario invalido
    try
    {
        AForm* formulario_invalido = becarioAlex.makeForm("formulario invalido", "Ana");
        if (formulario_invalido)
        {
            std::cout << *formulario_invalido << std::endl;
            jhon.signForm(*formulario_invalido);
            jhon.executeForm(*formulario_invalido);
            delete formulario_invalido;
        }
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    return 0;
}