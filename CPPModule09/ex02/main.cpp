#include "PmergeMe.hpp"
#include <iostream>

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        std::cerr << "Error" << std::endl;
        return 1;
    }

    try
    {
        PmergeMe sorter;
        sorter.sortVector(argc, argv);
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
		3º Separamos en mayor y mejor
			Mayores [5,8,6]
			Menores [2,1,4]
		4º Volvemos a dividir en pares solo los mayores (5,8) (6) 
			Mayores 8
			Menores 5 y 6
		5º Insertamos los menores 1 a 1 usando insercion binaria
			Es mirar el centro de los mayores y compara el numero,
			si el numero a introducir es menor mira el de la izquierda,
			si es mayor mira el de la derecha. cuando no se cumpla. Lo ingresa.

	Ejemplo real [5, 2, 8, 1, 6, 4]
		-> 8
		-> 5,8
		-> 5,6,8
		-> 2,5,6,8
		-> 1,2,5,6,8
		->1,2,4,5,6,8

*/

