#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
#include <deque>

/*
    Los container stack y deque son no iterables.
    Es decir son container, que no podemos recorrer usando un bucle.
    Solo podemos hacer:
        .top  ->  para acceder al elemento superior
        .push ->  para añadir arriba
        .pop  ->  para quitar de arriba
        .size ->  para ver el tamaño de los elementos
    Crearemos el mutant para que sea igual que el stack pero iterable
*/

template <typename T> //hereaderemos de std::stack
class MutantStack : public std::stack<T>
{
public:
    MutantStack(); //contructor
    MutantStack(const MutantStack& other); //contructor de copia
    MutantStack& operator=(const MutantStack& other); //operador de asignacion
    ~MutantStack(); //destructor
    
    /*
        definimos los tipos de iteradores que tiene std:deque
        std::stack usa std::deque por defecto como contenedor subyacente
        Accedemos a él con 'c' (contenedor protegido de std::stack)
    */
    typedef typename std::deque<T>::iterator iterator;
    typedef typename std::deque<T>::const_iterator const_iterator;
    typedef typename std::deque<T>::reverse_iterator reverse_iterator;
    typedef typename std::deque<T>::const_reverse_iterator const_reverse_iterator;

    // Funciones de iteradores
    iterator begin();
    iterator end();
    const_iterator begin() const;
    const_iterator end() const;
    reverse_iterator rbegin();
    reverse_iterator rend();
    const_reverse_iterator rbegin() const;
    const_reverse_iterator rend() const;
};

template <typename T> //contructor
MutantStack<T>::MutantStack() : std::stack<T>() {} 
template <typename T> //contructor de copia
MutantStack<T>::MutantStack(const MutantStack& other) : std::stack<T>(other) {}
template <typename T> //operador de asignacion
MutantStack<T>& MutantStack<T>::operator=(const MutantStack& other)
{
    if (this != &other)
        std::stack<T>::operator=(other);
    return *this;
}
template <typename T> //destructor
MutantStack<T>::~MutantStack() {}


// Iteradores normales
template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::begin(){return this->c.begin();}
template <typename T>
typename MutantStack<T>::iterator MutantStack<T>::end(){return this->c.end();}

// Iteradores normales const
template <typename T>
typename MutantStack<T>::const_iterator MutantStack<T>::begin() const{return this->c.begin();}
template <typename T>
typename MutantStack<T>::const_iterator MutantStack<T>::end() const{return this->c.end();}

// Iteradores reversos
template <typename T>
typename MutantStack<T>::reverse_iterator MutantStack<T>::rbegin(){return this->c.rbegin();}
template <typename T>
typename MutantStack<T>::reverse_iterator MutantStack<T>::rend(){return this->c.rend();}

// Iteradores reversos const
template <typename T>
typename MutantStack<T>::const_reverse_iterator MutantStack<T>::rbegin() const{return this->c.rbegin();}
template <typename T>
typename MutantStack<T>::const_reverse_iterator MutantStack<T>::rend() const{return this->c.rend();}

#endif
