#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    // Prueba 1: Crear un ShrubberyCreationForm y ejecutarlo correctamente
    try
    {
        Bureaucrat john("Alex", 130);
        ShrubberyCreationForm form1("home");
        
        std::cout << form1 << std::endl;
        john.signForm(form1);
        std::cout << form1 << std::endl;
        john.executeForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    try
    {
    Bureaucrat john("John", 20);
    RobotomyRequestForm form1("robotformulario");
    
    std::cout << form1 << std::endl;
    john.signForm(form1);
    std::cout << form1 << std::endl;
    john.executeForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
    
    try
    {
    Bureaucrat john("Javi", 10);
    PresidentialPardonForm form1("presidentialformulario");
    
    std::cout << form1 << std::endl;
    john.signForm(form1);
    std::cout << form1 << std::endl;
    john.executeForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    /*
    // Prueba 2: Intentar ejecutar sin firmar
    try
    {
        std::cout << "=== Test 2: ShrubberyCreationForm - Not Signed ===" << std::endl;
        Bureaucrat alice("Alice", 100);
        ShrubberyCreationForm form1("garden");
        
        alice.executeForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // Prueba 3: Burócrata con grado insuficiente para ejecutar
    try
    {
        std::cout << "=== Test 3: ShrubberyCreationForm - Grade Too Low ===" << std::endl;
        Bureaucrat bob("Bob", 140);
        ShrubberyCreationForm form1("park");
        
        std::cout << form1 << std::endl;
        bob.signForm(form1);
        bob.executeForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    // Prueba 4: Burócrata con grado insuficiente para firmar
    try
    {
        std::cout << "=== Test 4: ShrubberyCreationForm - Cannot Sign ===" << std::endl;
        Bureaucrat charlie("Charlie", 150);
        ShrubberyCreationForm form1("office");
        
        charlie.signForm(form1);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;
*/
    return 0;
}