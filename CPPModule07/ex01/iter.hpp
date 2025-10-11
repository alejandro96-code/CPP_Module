#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>  // Para size_t

// Template iter - Aplica una función a cada elemento de un array
template <typename T, typename F>
void iter(T* array, size_t cont, F function)
{
    if (array == NULL)
        return;
    
    for (size_t i = 0; i < cont; i++)
    {
        function(array[i]);
    }
}

#endif