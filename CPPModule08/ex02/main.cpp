#include <iostream>
#include <list>
#include <vector>
#include "MutantStack.hpp"

int main()
{
    std::cout << "--- MutantStack ---" << std::endl;
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    std::cout << "Top: " << mstack.top() << std::endl;
    mstack.pop();
    std::cout << "Size: " << mstack.size() << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    
    MutantStack<int>::iterator itbegin = mstack.begin();
    MutantStack<int>::iterator itend = mstack.end();
    ++itbegin;
    --itbegin;
    
    std::cout << "Elementos de la lista:" << std::endl;
    while (itbegin != itend)
    {
        std::cout << *itbegin << std::endl;
        ++itbegin;
    }
    
    // Puede convertirse a std::stack normal
    std::stack<int> s(mstack);  

    // Prueba con std::list para comparar
    std::cout << "\n--- std::list ---" << std::endl;
    std::list<int> lst;
    lst.push_back(5);
    lst.push_back(17);
    std::cout << "Top: " << lst.back() << std::endl;
    lst.pop_back();
    std::cout << "Size: " << lst.size() << std::endl;
    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    
    std::list<int>::iterator lit = lst.begin();
    std::list<int>::iterator lite = lst.end();
    ++lit;
    --lit;
    
    std::cout << "Elementos de la lista:" << std::endl;
    while (lit != lite)
    {
        std::cout << *lit << std::endl;
        ++lit;
    }


    std::cout << "\n--- std::vec ---" << std::endl;
    std::vector<int> vec;
    vec.push_back(5);
    vec.push_back(17);
    std::cout << "Top: " << vec.back() << std::endl;
    vec.pop_back();
    std::cout << "Size: " << vec.size() << std::endl;
    vec.push_back(3);
    vec.push_back(5);
    vec.push_back(737);
     
    std::vector<int>::iterator vecbegin = vec.begin();
    std::vector<int>::iterator vecend = vec.end();
    ++vecbegin;
    --vecbegin;
    
    std::cout << "Elementos de la lista:" << std::endl;
    while (vecbegin != vecend)
    {
        std::cout << *vecbegin << std::endl;
        ++vecbegin;
    }

    /*
        std::cout << "--- Mi propio mutant ---" << std::endl;
        MutantStack<int> mstack;
        mstack.push(6);
        mstack.push(42);
        mstack.push(17);
        std::cout << "El Top actual es: " << mstack.top() << std::endl;
        mstack.pop();
        std::cout << "Quedan " << mstack.size() << " elementos y el top es: " << mstack.top() << std::endl;
        mstack.push(50);
        mstack.push(23);
        mstack.push(737);
        MutantStack<int>::iterator itbegin = mstack.begin();
        std::cout << "Elemento actual: " << *itbegin << std::endl;
        itbegin++;
        std::cout << "Avanzamos una posicion " << *itbegin << std::endl;
        itbegin++;
        std::cout << "Avanzamos otra posicion: " << *itbegin << std::endl;
    */
        //itbegin++;
        //std::cout << "Avanzamos otra posicion: " << *itbegin << std::endl;
        //itbegin++;
        //std::cout << "Avanzamos otra posicion: " << *itbegin << std::endl;
        //itbegin++;
        //std::cout << "Avanzamos otra posicion: " << *itbegin << std::endl;
        //itbegin++; //si podemos pero como no tiene valor, se le asigna 0
        //std::cout << "Avanzamos otra posicion: " << *itbegin << std::endl;
        //itbegin++; //si podemos pero como no tiene valor, se le asigna 0
        //std::cout << std::endl;
    /*
        // Retroceder una posición
        MutantStack<int>::iterator itend = mstack.end();
        std::cout << "Elemento actual: " << *itbegin << std::endl;
        itbegin--;
        std::cout << "Avanzamos una posicion " << *itbegin << std::endl;
        itbegin--;
        std::cout << "Avanzamos otra posicion: " << *itbegin << std::endl;
        //itbegin--; No funciona porque no hay posicion mas primaria
        //std::cout << "Avanzamos otra posicion: " << *itbegin << std::endl;
        std::cout << std::endl;

        std::cout << "Imprimimos todos:" << *itbegin << std::endl;
        while (itbegin != itend)
        {
            std::cout << *itbegin << std::endl;
            ++itbegin;
        }
        //Puede convertirse a std::stack normal
        std::stack<int> s(mstack);  
    */
    return 0;
}


