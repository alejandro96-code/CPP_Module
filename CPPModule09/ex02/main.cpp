#include "PmergeMe.hpp"

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        std::cerr << "Error: Not arguments" << std::endl;
        return 1;
    }

    try
    {
        PmergeMe sorter;
        sorter.sortVector(argc, argv);
		sorter.sortDeque(argc, argv);
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        return 1;
    }

    return 0;
}

/*
    Algoritmo de ford-jhonson
    Ej con explicacion: 
		
		1º Stack de inicio [5, 2, 8, 1, 6, 4]
		2º Dividimos en pares (5,2) (8,1) (6,4)
		3º Separamos en mayor y menor
			Mayores [5,8,6]
			Menores [2,1,4]
		4º Volvemos a dividir en pares solo los mayores (5,8) (6) 
			Mayores 8
			Menores 5 y 6
		5º Insertamos los menores 1 a 1 usando insercion binaria
			Encontrar donde meter un numero en una lista ordenada
			dividendo siempre entre la mitad.

	Ejemplo real [5, 2, 8, 1, 6, 4]
		-> 8
		-> 5,8
		-> 5,6,8
		-> 2,5,6,8
		-> 1,2,5,6,8
		-> 1,2,4,5,6,8

	validaciones:
		./PmergeMe           Error: Not arguments
		./PmergeMe 5         Error: Minimum 2 numbers
		./PmergeMe 5 -3      Error: Not enter negative number
		./PmergeMe 5 abc     Error: Only numbers are allowed
		./PmergeMe 5 2 8     Funciona correctamente

*/

/*
	Resultado
	Vector es mucho mas dinamico debido a que su memoria en contigua
	almacena lso datos en un unico bloque de memoria  y al accedere mediante
	un array es muchio mas rapido

	Deque es mas lento debido a que su memoria fragmentada
	almacena varios bloques de memoria y como antes de encontrar el array 
	tienes que encontrar el bloque, la respuesta es mas lenta.

*/

