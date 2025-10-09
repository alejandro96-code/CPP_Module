#include "Serializer.hpp"

// Constructor privado
Serializer::Serializer() {}

// Convierte puntero a número
uintptr_t Serializer::serialize(Data* ptr)
{
    return reinterpret_cast<uintptr_t>(ptr);
}

// Convierte número a puntero
Data* Serializer::deserialize(uintptr_t raw)
{
    return reinterpret_cast<Data*>(raw);
}

/*
    reinterpret_cast se utiliza para convertirentre tipos
    incompatibles sin la verificacion de seguridad.
*/