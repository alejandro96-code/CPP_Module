#include "AForm.hpp"
#include "Bureaucrat.hpp"

Form::Form() : nameForm("Default AForm"), isSigned(false), gradeSigned(150), gradeExecute(150) // Constructor por defecto
{
    std::cout << "AForm " << this->nameForm << " default constructor called" << std::endl;
}

Form::Form(const std::string& nameForm, int gradeSigned, int gradeExecute) 
    : nameForm(nameForm), isSigned(false), gradeSigned(gradeSigned), gradeExecute(gradeExecute)
{
    if (gradeSigned < 1 || gradeExecute < 1)
        throw Form::GradeTooHighException();
    if (gradeSigned > 150 || gradeExecute > 150)
        throw Form::GradeTooLowException();
    std::cout << "Form " << this->nameForm << " constructor called" << std::endl;
}

Form::Form(const Form& other) 
    : nameForm(other.nameForm), isSigned(other.isSigned), gradeSigned(other.gradeSigned), gradeExecute(other.gradeExecute)
{
    std::cout << "Form " << this->nameForm << " copy constructor called" << std::endl;
}

Form& Form::operator=(const Form& other)
{
    if (this != &other)
    {
        this->isSigned = other.isSigned;
    }
    std::cout << "Form " << this->nameForm << " assignment operator called" << std::endl;
    return *this;
}

Form::~Form()
{
    std::cout << "Form " << this->nameForm << " destructor called" << std::endl;
}

// Getters
std::string Form::getName() const
{
    return this->nameForm;
}

bool Form::getIsSigned() const
{
    return this->isSigned;
}

int Form::getGradeToSign() const
{
    return this->gradeSigned;
}

int Form::getGradeToExecute() const
{
    return this->gradeExecute;
}


void Form::beSigned(const Bureaucrat& bureaucrat) // Método beSigned
{
    if (bureaucrat.getGrade() > this->gradeSigned)
        throw Form::GradeTooLowException();
    this->isSigned = true;
}


const char* Form::GradeTooHighException::what() const throw() //excepcion alta
{
    return "Grade is too high!";
}

const char* Form::GradeTooLowException::what() const throw() //excepcion baja
{
    return "Grade is too low!";
}


std::ostream& operator<<(std::ostream& out, const Form& form) // Operador <<
{
    out << "Form " << form.getName() 
        << ", signed: " << (form.getIsSigned() ? "yes" : "no")
        << ", grade to sign: " << form.getGradeToSign()
        << ", grade to execute: " << form.getGradeToExecute();
    return out;
}