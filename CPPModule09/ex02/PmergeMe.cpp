#include "PmergeMe.hpp"
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <ctime>

PmergeMe::PmergeMe() {} // Constructor
PmergeMe::PmergeMe(const PmergeMe& other) : _vector(other._vector) {} // Constructor de copia
PmergeMe& PmergeMe::operator=(const PmergeMe& other) // Operador de asignación
{
    if (this != &other)
        _vector = other._vector;
    return *this;
}
PmergeMe::~PmergeMe() {} // Destructor

// Parsear argumentos y llenar el vector
void PmergeMe::parseArguments(int argc, char **argv)
{
    // Verificar que haya al menos 2 números
    if (argc < 3)
        throw std::runtime_error("Error: Debe haber 2 numeros al menos");
    
    for (int i = 1; i < argc; i++)
    {
        std::string arg = argv[i];
        
        // Verificar si es negativo (empieza con '-')
        if (!arg.empty() && arg[0] == '-')
            throw std::runtime_error("Error no puede haber numeros negativos");
        
        // Verificar que solo contenga dígitos
        for (size_t j = 0; j < arg.length(); j++)
        {
            if (arg[j] < '0' || arg[j] > '9')
                throw std::runtime_error("Error solo se admiten numeros");
        }
        
        // Convertir a entero
        std::stringstream ss(arg);
        int num;
        ss >> num;
        
        _vector.push_back(num);
    }
}

// Mostrar array sin ordenar
void PmergeMe::printBefore() const
{
    std::cout << "Before: ";
    for (size_t i = 0; i < _vector.size(); i++)
    {
        std::cout << _vector[i];
        if (i < _vector.size() - 1)
            std::cout << " ";
    }
    std::cout << std::endl;
}

// Mostrar array ordenado
void PmergeMe::printAfter() const
{
    std::cout << "After:  ";
    for (size_t i = 0; i < _vector.size(); i++)
    {
        std::cout << _vector[i];
        if (i < _vector.size() - 1)
            std::cout << " ";
    }
    std::cout << std::endl;
}

// Búsqueda binaria para encontrar posición de inserción
int PmergeMe::binarySearch(const std::vector<int>& arr, int value)
{
    int left = 0;
    int right = arr.size();
    
    while (left < right)
    {
        int mid = left + (right - left) / 2;
        
        if (value < arr[mid])
            right = mid;
        else
            left = mid + 1;
    }
    
    return left;
}

// TODO: Implementar el algoritmo Ford-Johnson
std::vector<int> PmergeMe::fordJohnsonSort(std::vector<int> arr)
{
    // Por ahora, retornamos el array sin ordenar
    // Lo implementaremos en el siguiente paso
    return arr;
}

// Método principal que coordina todo
void PmergeMe::sortVector(int argc, char **argv)
{
    // 1. Parsear argumentos
    parseArguments(argc, argv);
    
    // 2. Mostrar array sin ordenar
    printBefore();
    
    // 3. Medir tiempo y ordenar
    clock_t start = clock();
    _vector = fordJohnsonSort(_vector);
    clock_t end = clock();
    
    // 4. Mostrar array ordenado
    printAfter();
    
    // 5. Mostrar tiempo
    double time = (double)(end - start) / CLOCKS_PER_SEC * 1000000; // en microsegundos
    std::cout   << "Time to process a range of "
                << _vector.size() 
                << " elements with std::vector : "
                << time
                << " us"
                << std::endl;
}
