#ifndef WHATEVER_HPP
#define WHATEVER_HPP

//Una Template es una funcion que traga cualquier tipo de dato (int, float, string, stc...)

// Template: swap - Intercambia dos valores
//(Se utiliza & en T porque modificamos los valores)
template <typename T>
void swap(T& a, T& b)
{
    T temp = a;
    a = b;
    b = temp;
}

// Template: max - Devuelve el mayor (si iguales, devuelve segundo)
//(Se utiliza & en const porque NO modificamos los valores)
template <typename T>
T const& max(T const& a, T const& b)
{
    if (a > b)
        return a;
    else
        return b;
}

// Template: min - Devuelve el menor (si iguales, devuelve segundo)
template <typename T>
T const& min(T const& a, T const& b)
{
    if (a < b)
        return a;
    else
        return b;
}

#endif