#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>

class AForm; // Forward declaration

class Bureaucrat
{
    private:
        const std::string name;  
        int grade;

    
    public:
        Bureaucrat(); // Constructor por defecto
        Bureaucrat(const std::string& name, int grade); // Constructor por defecto parametrizado
        Bureaucrat(const Bureaucrat& other); // Constructor de copia
        Bureaucrat& operator=(const Bureaucrat& other); // Constructor de asignación
        ~Bureaucrat(); // Destructor

        // Getters
        std::string getName() const;
        int getGrade() const;

        void incrementGrade();  // Disminuye el número (mejora el grado)
        void decrementGrade();  // Aumenta el número (empeora el grado)
        
        void signForm(AForm& form); // Firmar formularios
        void executeForm(AForm const & form) const; // Ejecutar formularios
        
        class GradeTooHighException : public std::exception //excepcion alta
        {
            virtual const char* what() const throw();
        };
        
        class GradeTooLowException : public std::exception //excepcion baja
        {
            virtual const char* what() const throw();
        };
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& bureaucrat); // Operador <<

#endif