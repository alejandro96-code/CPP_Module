#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Array.hpp"

#define MAX_VAL 750
int main(int, char**)
{
    Array<int> numbers(MAX_VAL); //definimos el array de 750 enteros
    int* mirror = new int[MAX_VAL]; //definimos un array normal
    
    //Generamos un numero aleatorio y lo guardamos en los 2 arrays
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand() % 1000;
        numbers[i] = value;
        mirror[i] = value;
        std::cout << numbers[i] << " debe ser igual que " << mirror[i] << std::endl;
    }

    /*
        Comprobamos de que el constructor de copia y 
        el operador de asignacion funciona bien y que cuando
        el temporal y test se destruyen al salir del scope,
        no se destruyen los numbers que tiene.
        La copia profunda significa que cada uno tiene su memoria
    */
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    //comparamos los 2 arrays, y si algun int es diferente sacamos error
    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }

    /*
        Comprobamos que los numeros que se pasa
        del limite al trasformarlos no entran y lanzamos excepcion
    */
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    /*
        Intentamos modificar la posicion 750,
        no es posible debe sacar la excepcion
    */
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    /*
        Cambiamos todos los valores con valores numeros aleatorios
    */
    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror; //liberamos el array normal por los leacks

    return 0;
}