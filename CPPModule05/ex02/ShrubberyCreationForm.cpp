#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

// Constructor por defecto
ShrubberyCreationForm::ShrubberyCreationForm() : Form("Shrubbery Creation", 145, 137), target("default")
{
    std::cout << "ShrubberyCreationForm default constructor called" << std::endl;
}

// Constructor por paramentros
ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target): Form("ShrubberyCreationForm", 145, 137), target(target){}

// Constructor de copia
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other): Form(other), target(other.target){}

// Operador de asignación
ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
    if (this != &other)
    {
        Form::operator=(other);
        target = other.target;
    }
    return *this;
}

// Destructor
ShrubberyCreationForm::~ShrubberyCreationForm(){}

// Ejecutar solo si esta firmado y el grado se mayor al grdo de ejecucion
void ShrubberyCreationForm::execute(const Bureaucrat& executor) const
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
    std::string filename = target + "_shrubbery";
    std::ofstream file(filename.c_str());
    
    if (!file.is_open())
    {
        throw std::runtime_error("Could not create file");
    }
    file << "        *" << std::endl;
    file << "       /|\\" << std::endl;
    file << "      / |*\\" << std::endl;
    file << "     /* |  \\" << std::endl;
    file << "    /   |*  \\" << std::endl;
    file << "   /  * |    \\" << std::endl;
    file << "  /     |  *  \\" << std::endl;
    file << " /__*___|_____*\\" << std::endl;
    file << "       |||" << std::endl;
    file << "       |||" << std::endl;
    file << " ---------------" << std::endl;
    file << std::endl;
    file.close();
}
