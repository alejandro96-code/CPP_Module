#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <exception>
#include <cstddef>

template <typename T>
class Array
{
    private:
        T*              _array;
        unsigned int    _size;
        
    public:
         
        Array();// Constructor por defecto
        Array(unsigned int n); // Constructor con parametros
        Array(const Array& other); // Constructor de copia
        Array& operator=(const Array& other); // Operador de asignacion
        ~Array(); // Destructor
        
        T& operator[](unsigned int index); //Operador que puede modificar el dato
        const T& operator[](unsigned int index) const; //Operador que NO puede modifica el dato (const)
        unsigned int size() const; // Función size
        class OutOfBoundsException : public std::exception // Excepción
        {
            public:
                virtual const char* what() const throw();
        };
};


template <typename T> // Constructor por defecto
Array<T>::Array() : _array(NULL), _size(0){} 
template <typename T> // Constructor con parametros
Array<T>::Array(unsigned int n) : _array(new T[n]()), _size(n){}
template <typename T> // Constructor de copia
Array<T>::Array(const Array& other) : _array(NULL), _size(0) {*this = other;}

/*
    Operador de asignación:
    primero evitamos la autoasignacion, como siempre
    liberamos la memoria del array que hemos metido por parametros y copiamos el tamaño
    se hay elementos, reservamos memoria y copiamos uno a uno
    devolvemos la diferencia

*/

template <typename T>
Array<T>& Array<T>::operator=(const Array& other)
{
    if (this != &other)
    {
        delete[] _array;
        _size = other._size;
        
        if (_size > 0)
        {
            _array = new T[_size];
            for (unsigned int i = 0; i < _size; i++)
                _array[i] = other._array[i];
        }
        else
            _array = NULL;
    }
    return *this;
}
template <typename T> // Destructor
Array<T>::~Array(){delete[] _array;}

template <typename T> // Operador [] - const para poder leer valores sin modificar
const T& Array<T>::operator[](unsigned int index) const
{
    if (index >= _size)
        throw OutOfBoundsException();
    return _array[index];
}

template <typename T> // Operador [] - no const para modifcar valores
T& Array<T>::operator[](unsigned int index)
{
    if (index >= _size)
        throw OutOfBoundsException();
    return _array[index];
}


template <typename T> // Función size
unsigned int Array<T>::size() const{return _size;}

template <typename T> // Excepción
const char* Array<T>::OutOfBoundsException::what() const throw(){return "Numero fuera de los limites";};

#endif
