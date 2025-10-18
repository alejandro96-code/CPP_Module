#include "Rpn.hpp"
#include <sstream>
#include <iostream>
#include <stdexcept>

Rpn::Rpn() {} // Constructor
Rpn::Rpn(const Rpn& other) : _stack(other._stack) {} // Constructor de copia
Rpn& Rpn::operator=(const Rpn& other) // Operador de asignación
{
    if (this != &other)
        _stack = other._stack;
    return *this;
}
Rpn::~Rpn() {} // Destructor

// Verificar si un value es un operador
bool Rpn::isOperator(const std::string& value) const
{
    return (value == "+" || value == "-" || value == "*" || value == "/");
}

// Verificar si un value es un número del 0 al 9
bool Rpn::isNumber(const std::string& value) const
{
    if (value.empty())
        return false;
    
    if (value.length() == 1 && value[0] >= '0' && value[0] <= '9')
        return true;
    return false;
}

// Realizar una operación matemática
int Rpn::performOperation(int firstvalue, int secondvalue, char operatorvalue) const
{
    switch (operatorvalue)
    {
        case '+': return firstvalue + secondvalue;
        case '-': return firstvalue - secondvalue;
        case '*': return firstvalue * secondvalue;
        case '/':
            if (secondvalue == 0)
                throw std::runtime_error("Can't divide by zero");
            return firstvalue / secondvalue;
        default:
            throw std::runtime_error("Unknown operator");
    }
}

/*
    Evaluar la expresión RPN:
        Para comprender esta funcion hay que entender como fucniona container stack
        Primero si es un numero, lo trasforma a int y lo guarda en la pila (entra como char)
        cuando encuentre un operador hara esa operacion con los ¡2 numeros" de la pila de arriba abajo
        guardara el valor y nos habremos quedado con ese numero en la pila vacio.
        en el caso de que haya mas de 2 numeros en la pila y entre un operador
        lo hara con los 2 ultimo que hayan entrando en ese orden: Ej: "2 3 4 -" seria 3-4 = -1
        y la pila se nos quedaria con 2, -1 (y por logica deberia entrar un comando despues)
        si no la operacion no se podria realizar.

*/ 
void Rpn::evaluate(const std::string& expression)
{
    std::istringstream iss(expression);
    std::string value;
    
    while (iss >> value)
    {
        if (isNumber(value))
        {
            int num = value[0] - '0';
            _stack.push(num);
        }
        else if (isOperator(value))
        {
            if (_stack.size() < 2)
                throw std::runtime_error("Invalid expression");
            
            //IMPORTANTE: Saca los 2 ultimos numeros en orden inverso primero el second y luego first
            int secondvalue = _stack.top();
            _stack.pop();
            int firstvalue = _stack.top();
            _stack.pop();
        
            int result = performOperation(firstvalue, secondvalue, value[0]);
            _stack.push(result);
        }
        else
        {
            throw std::runtime_error("Invalid value");
        }
    }
    if (_stack.size() != 1)
        throw std::runtime_error("Invalid expression");
    
    std::cout << _stack.top() << std::endl;
}
