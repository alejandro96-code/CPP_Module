#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <string>

class PmergeMe
{
    public:
        PmergeMe(); // Constructor
        PmergeMe(const PmergeMe& other); // Constructor de copia
        PmergeMe& operator=(const PmergeMe& other); // Operador de asignación
        ~PmergeMe();  // Destructor

        // Método principal para ordenar con vector
        void sortVector(int argc, char **argv);

    private:
        std::vector<int> _vector;  // Container para almacenar números

        // Métodos auxiliares para el algoritmo Ford-Johnson
        
        void parseArguments(int argc, char **argv);           // Parsear argumentos
        std::vector<int> fordJohnsonSort(std::vector<int> arr); // Algoritmo principal
        int binarySearch(const std::vector<int>& arr, int value); // Búsqueda binaria
        void printBefore() const;  // Mostrar array sin ordenar
        void printAfter() const;   // Mostrar array ordenado
};

#endif
