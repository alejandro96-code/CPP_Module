#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <exception>
#include <iterator>

//creacion de la clase para la Excepcion
class NotFoundException : public std::exception
{
    public:
        virtual const char* what() const throw()
        {
            return "Element not found";
        }
};

/*
    Una funcion generica  que acepta todo tipo de dato
    el iterator es el tipo de retorno del container T es la forma estandar de recorrer un container
    container es donde va a buscar y value lo que va a buscar.
    usamos la funcion find es la funcion que se usa para buscar
    dentro de un contenedor (necesita un begin, end y el valor)
    la funcion begin apunta al primer elemento del contendor
    la funcion end apunta despues del ultimo elemento (funcion centinela) Marca fin del recorrido
*/
template <typename T>
typename T::iterator easyfind(T& container, int value)
{
	typename T::iterator it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
		throw NotFoundException();
	return it;
}

#endif

/*
    Tipo de contenedores:
        Contenedor secuenciales: Mantienen los elementos en el orden en que los insertas.

            std::vector -> inserta al principio y mueves todos los elementos a la derecha 
            std::deque  -> ordena internamente por bloques
            std::list   -> cada elemento añadido tiene un puntero al anterior y al siguiente
            std::array (C++11) y std::array (C++11)

        Contenedores Asociativos: os elementos se ordenan automáticamente por clave.
    
            std::set -> los elementos son unicos
            std::multiset -> puede tener elementos duplicados
            std::map -> contiene valor y clave unica
            std::multimap -> contiene valor y puede tener duplicados

        Adaptadores de Contenedores: Proporcionan interfaces especializadas sobre otros contenedores No iterables.

            std::stack -> Almacena uno segun la regla LIFO (Last In, First Out)
            std::queue -> Almacena uno segun la regla FIFO (Fast In, First Out)
            std::priority_queue -> mantiene el elemento mayor

        Contenedores Asociativos No Ordenados (C++11)

*/v vvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvvv                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        
                                                                                                                            