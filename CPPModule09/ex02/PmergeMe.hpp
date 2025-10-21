#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <deque>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <sys/time.h>
#include <iomanip>
#include <algorithm>

class PmergeMe
{
    public:
        PmergeMe(); // Constructor
        PmergeMe(const PmergeMe& other); // Constructor de copia
        PmergeMe& operator=(const PmergeMe& other); // Operador de asignación
        ~PmergeMe();  // Destructor

        void sortVector(int argc, char **argv); //metodo principal con vector
        void sortDeque(int argc, char **argv);  //metodo principal con deque

    private:
        std::vector<int> _vector; //container vector
        std::deque<int> _deque; //container deque

        void parseArguments(int argc, char **argv); // Método de parseo
        void printBefore() const; //metodo para pintar antes
        void printAfter() const;  //metodo para pintar despues

        // Métodos auxiliares para el algoritmo Ford-Johnson (VECTOR)
        std::vector<int> fordJohnsonSortVector(std::vector<int> arr);
        int binarySearchVector(const std::vector<int>& arr, int value);
        
        // Métodos auxiliares para el algoritmo Ford-Johnson (DEQUE)
        std::deque<int> fordJohnsonSortDeque(std::deque<int> arr);
        int binarySearchDeque(const std::deque<int>& arr, int value);

};

#endif
