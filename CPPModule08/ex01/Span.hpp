#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <exception>
#include <algorithm>
#include <limits>

class Span {
private:
    unsigned int _maxSize;
    std::vector<int> _numbers;

public:
    Span(unsigned int N);               //contructor
    Span(const Span& other);            //constructor de copia
    Span& operator=(const Span& other); //operador de asignacion
    ~Span();                            //destructor

    void addNumber(int number); //funcion añadir numero
    int shortestSpan() const;   //encontrar el intervalo mas corto
    int longestSpan() const;    //Encontrar el intervalo mas largo

    // Añadir múltiples números con iteradores (template)
    template <typename Iterator>
    void addRange(Iterator begin, Iterator end) {
        while (begin != end) {
            addNumber(*begin);
            ++begin;
        }
    }

    // Excepciones personalizadas
    class SpanFullException : public std::exception {
    public:
        virtual const char* what() const throw() {
            return "Span is full, cannot add more numbers";
        }
    };

    class NoSpanException : public std::exception {
    public:
        virtual const char* what() const throw() {
            return "Not enough numbers to calculate span";
        }
    };
};

#endif
