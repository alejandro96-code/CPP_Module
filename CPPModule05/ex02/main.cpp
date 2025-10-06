#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    //creacion normal entre 1 y 150
    try
    {
        Form form1("formulario_1", 50, 60);
        std::cout << form1 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //mala creacion del formulario valor de grade de firma 151
    try
    {
        Form form2("formulario_2", 151, 60);
        std::cout << form2 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //mala creacion del formulario valor de grade de ejecución > 151
    try
    {
        Form form2("formulario_2", 100, 151);
        std::cout << form2 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //mala creacion del formulario valor de grade de firma < 1
    try
    {
        Form form3("formulario_3", 0, 60);
        std::cout << form3 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //mala creacion del formulario valor de grade de ejecución < 1
    try
    {
        Form form4("formulario_4", 100, 0);
        std::cout << form4 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //un burocrata firmando un documento correctamente
    try
    {
        Bureaucrat bureaucrat5("Alejandro", 10);
        Form form5("formulario_5", 40, 150);
        std::cout << form5 << std::endl;
        bureaucrat5.signForm(form5);
        std::cout << form5 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //error burocrata no puede firmar
    try
    {
        Bureaucrat bureaucrat6("Jose", 80);
        Form form6("formulario_6", 40, 150);
        bureaucrat6.signForm(form6);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;



    return 0;
}