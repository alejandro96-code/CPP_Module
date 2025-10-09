#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : nameForm("Default AForm"), isSigned(false), gradeSigned(150), gradeExecute(150) // Constructor por defecto
{
    std::cout << "AForm " << this->nameForm << " default constructor called" << std::endl;
}

AForm::AForm(const std::string& nameForm, int gradeSigned, int gradeExecute) 
    : nameForm(nameForm), isSigned(false), gradeSigned(gradeSigned), gradeExecute(gradeExecute)
{
    if (gradeSigned < 1 || gradeExecute < 1)
        throw AForm::GradeTooHighException();
    if (gradeSigned > 150 || gradeExecute > 150)
        throw AForm::GradeTooLowException();
    std::cout << "AForm " << this->nameForm << " constructor called" << std::endl;
}

AForm::AForm(const AForm& other) 
    : nameForm(other.nameForm), isSigned(other.isSigned), gradeSigned(other.gradeSigned), gradeExecute(other.gradeExecute)
{
    std::cout << "AForm " << this->nameForm << " copy constructor called" << std::endl;
}

AForm& AForm::operator=(const AForm& other)
{
    if (this != &other)
    {
        this->isSigned = other.isSigned;
    }
    std::cout << "AForm " << this->nameForm << " assignment operator called" << std::endl;
    return *this;
}

AForm::~AForm()
{
    std::cout << "AForm " << this->nameForm << " destructor called" << std::endl;
}

// Getters
std::string AForm::getName() const
{
    return this->nameForm;
}

bool AForm::getIsSigned() const
{
    return this->isSigned;
}

int AForm::getGradeToSign() const
{
    return this->gradeSigned;
}

int AForm::getGradeToExecute() const
{
    return this->gradeExecute;
}


void AForm::beSigned(const Bureaucrat& bureaucrat) // Método beSigned
{
    if (bureaucrat.getGrade() > this->gradeSigned)
        throw AForm::GradeTooLowException();
    this->isSigned = true;
}


const char* AForm::GradeTooHighException::what() const throw() //excepcion alta
{
    return "Grade is too high!";
}

const char* AForm::GradeTooLowException::what() const throw() //excepcion baja
{
    return "Grade is too low!";
}


std::ostream& operator<<(std::ostream& out, const AForm& form) // Operador <<
{
    out << "AForm " << form.getName() 
        << ", signed: " << (form.getIsSigned() ? "yes" : "no")
        << ", grade to sign: " << form.getGradeToSign()
        << ", grade to execute: " << form.getGradeToExecute();
    return out;
}