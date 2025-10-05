#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(const std::string& name, int grade) : name(name) // Constructor por defecto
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

// Excepciones alta
const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return ("The maximum grade is 1");
}

// Excepciones baja
const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return "The minimum grade is 150";
}

// Operador <<
std::ostream& operator<<(std::ostream& out, const Bureaucrat& bureaucrat)
{
    out << "The bureaucrat "<< bureaucrat.getName() << ", has grade " << bureaucrat.getGrade();
    return out;
}