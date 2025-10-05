#include "Bureaucrat.hpp"

int main()
{
    //creacion normal entre 1 y 150
    try
    {
        Bureaucrat bureacrat1("Alejandro", 1);
        std::cout << bureacrat1 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //fallo crear menor de 0
    try
    {
        Bureaucrat bureacrat2("Mikel", 0);
        std::cout << bureacrat2 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //fallo crear mayor de 150
    try
    {
        Bureaucrat bureacrat3("Jose", 151);
        std::cout << bureacrat3 << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //creacion normal e incrementar demasiado
    try
    {
        Bureaucrat bureacrat4("Ramon", 4);
        std::cout << bureacrat4 << std::endl;
        bureacrat4.incrementGrade();
        bureacrat4.incrementGrade();
        bureacrat4.incrementGrade();
        std::cout << "Now: " << bureacrat4 << " has grade " << std::endl;
        bureacrat4.incrementGrade(); // Salta excepcion
        std::cout << "Después de incrementar: " << bureacrat4 << std::endl; // No Aparece
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    //creacion normal y decrementar demasiado
    try
    {
        Bureaucrat bureacrat5("Carla", 147);
        std::cout << bureacrat5 << std::endl;
        bureacrat5.decrementGrade();
        bureacrat5.decrementGrade();
        bureacrat5.decrementGrade();
        std::cout << "Now: " << bureacrat5 << " has grade " << std::endl;
        bureacrat5.decrementGrade(); // Salta excepcion
        std::cout << "Después de decrementar: " << bureacrat5 << std::endl; // No Aparece
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    return 0;
}