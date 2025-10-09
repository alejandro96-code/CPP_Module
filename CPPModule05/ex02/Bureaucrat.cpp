#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() : name("Default"), grade(150) // Constructor por defecto
{
    std::cout << "Bureaucrat " << this->name << " default constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string& name, int grade) : name(name) // Constructor por paramentros
{
    if (grade < 1)
        throw GradeTooHighException();
    if (grade > 150)
        throw GradeTooLowException();
    this->grade = grade;
    std::cout << "Bureaucrat " << this->name << " constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), grade(other.grade) // Constructor de copia
{
    std::cout << "Bureaucrat " << this->name << " copy constructor called" << std::endl;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other) // Operador de asignación
{
    if (this != &other)
        this->grade = other.grade;
    std::cout << "Bureaucrat " << this->name << " assignment operator called" << std::endl;
    return *this;
}

Bureaucrat::~Bureaucrat() // Destructor
{
    std::cout << "Bureaucrat " << this->name << " destructor called" << std::endl;
}

std::string Bureaucrat::getName() const // Getter del name
{
    return this->name;
}

int Bureaucrat::getGrade() const // Getter del grade
{
    return this->grade;
}

void Bureaucrat::incrementGrade() // Incrementar grado
{
    if (this->grade <= 1)
        throw GradeTooHighException();
    this->grade--;
}

void Bureaucrat::decrementGrade() // Decrementar grado
{
    if (this->grade >= 150)
        throw GradeTooLowException();
    this->grade++;
}

void Bureaucrat::signForm(AForm& form) // Método para firmar formularios
{
    try
    {
        form.beSigned(*this);
        std::cout << this->name << " signed " << form.getName() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << this->name << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const & form) const // Método para ejecutar formularios
{
    try
    {
        form.execute(*this);
        std::cout << this->name << " executed " << form.getName() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << this->name << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
    }
}

const char* Bureaucrat::GradeTooHighException::what() const throw() // Excepciones alta
{
    return ("The maximum grade is 1");
}

const char* Bureaucrat::GradeTooLowException::what() const throw() // Excepciones baja
{
    return "The minimum grade is 150";
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& bureaucrat) // Operador <<
{
    out << "The bureaucrat "<< bureaucrat.getName() << ", has grade " << bureaucrat.getGrade();
    return out;
}