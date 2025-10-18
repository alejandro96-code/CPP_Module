#ifndef RPN_HPP
#define RPN_HPP

#include <stack>
#include <string>

class Rpn
{
    public:
        Rpn();	// Constructor
        Rpn(const Rpn& other);	// Constructor de copia
        Rpn& operator=(const Rpn& other);	// Operador de asignación
        ~Rpn();	// Destructor

        void evaluate(const std::string& expression);	// Evaluar expresión RPN

    private:
        std::stack<int> _stack;  // Container para los números
        bool isOperator(const std::string& value) const;	// Detacta si es un operador
        bool isNumber(const std::string& value) const;		// Detacta si es un numero
        int performOperation(int firstvalue, int secondvalue, char operatorvalue) const;	// Realizar operación
};

#endif
