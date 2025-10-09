#ifndef AFORM_HPP
#define AFORM_HPP

#include <string>
#include <iostream>
#include <exception>

//declaracion anticipada para emitar bucle infinito
class Bureaucrat;

class AForm
{
    private:
        const std::string nameForm;
        bool isSigned;
        const int gradeSigned;
        const int gradeExecute;

    public:
        AForm(); // Constructor por defecto
        AForm(const std::string& nameForm, int gradeSigned, int gradeExecute); // Constructor
        AForm(const AForm& other); // Constructor de copia
        AForm& operator=(const AForm& other); // Operador de asignación
        virtual ~AForm(); // Destructor virtual para clase base abstracta

        // Getters
        std::string getName() const;
        bool getIsSigned() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;

        
        void beSigned(const Bureaucrat& bureaucrat); // Método para firmar el formulario
        virtual void execute(Bureaucrat const & executor) const = 0; // Método virtual para ejecutar el formulario
        
        class GradeTooHighException : public std::exception //excepcion alta
        {
            public:
                virtual const char* what() const throw();
        };
        
        class GradeTooLowException : public std::exception //excepcion baja
        {
            public:
                virtual const char* what() const throw();
        };
};

std::ostream& operator<<(std::ostream& out, const AForm& form); // Operador <<

#endif