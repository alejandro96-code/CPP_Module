#include "Span.hpp"
#include <algorithm>
#include <climits>


Span::Span(unsigned int N) : _maxSize(N) {} // Constructor
Span::Span(const Span& other) : _maxSize(other._maxSize), _numbers(other._numbers) {} // Constructor de copia
Span& Span::operator=(const Span& other) // Operador de asignación
{
    if (this != &other) {
        _maxSize = other._maxSize;
        _numbers = other._numbers;
    }
    return *this;
}
Span::~Span() {} // Destructor

// Añadir un número al stack
void Span::addNumber(int number) {
    if (_numbers.size() >= _maxSize) {
        throw SpanFullException();
    }
    _numbers.push_back(number);
}

/*
    Para encontrar el intervalo mas corto primero debemos ordenar los numeros
    luego vamos restando el primero con el consecutivo y lo almacenamos
    si la resta del segundo con el tercero es mas corta, lo almacenamos quitando la otra.
*/
int Span::shortestSpan() const {
    if (_numbers.size() < 2) {
        throw NoSpanException();
    }
    std::vector<int> sorted = _numbers;
    std::sort(sorted.begin(), sorted.end()); //utilizando la funcion sort ordenamos los numeros

    int minimo = INT_MAX;
    for (size_t i = 0; i < sorted.size() - 1; i++) {
        int diff = sorted[i + 1] - sorted[i];
        if (diff < minimo) {
            minimo = diff;
        }
    }

    return minimo;
}

/*
    Para encontrar el intervalo mas largo tienes que restar
    el numero mas pequeño con el numero mas grande,
*/
int Span::longestSpan() const {
    if (_numbers.size() < 2) {
        throw NoSpanException();
    }
    int min = *std::min_element(_numbers.begin(), _numbers.end()); //encontrar el minimo
    int max = *std::max_element(_numbers.begin(), _numbers.end()); //encontrar el maximo
    return max - min;
}