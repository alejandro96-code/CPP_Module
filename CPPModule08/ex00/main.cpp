#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"

int main() {

    //prueba con vector que encuentra
	try {
        std::vector<int> vec;
        vec.push_back(1);
        vec.push_back(2);
        vec.push_back(3);
        vec.push_back(4);
		std::vector<int>::iterator it = easyfind(vec, 3);
		std::cout << "Encontrado: " << *it << std::endl;
	} catch (std::exception& e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

    //prueba con vector que NO encuentra
	try {
        std::vector<int> vec;
        vec.push_back(1);
        vec.push_back(2);
        vec.push_back(3);
        vec.push_back(4);
		std::vector<int>::iterator it = easyfind(vec, 8);
		std::cout << "Encontrado: " << *it << std::endl;
	} catch (std::exception& e) {
		std::cout << "Error: " << e.what() << std::endl;
	}
 

    //prueba con lista que encuentra
	try {
        std::list<int> lst;
        lst.push_back(10);
        lst.push_back(20);
        lst.push_back(30);
        lst.push_back(40);
		std::list<int>::iterator it = easyfind(lst, 20);
		std::cout << "Encontrado: " << *it << std::endl;
	} catch (std::exception& e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

    //prueba con lista que NO encuentra
	try {
        std::list<int> lst;
        lst.push_back(10);
        lst.push_back(20);
        lst.push_back(30);
        lst.push_back(40);
		std::list<int>::iterator it = easyfind(lst, 73);
		std::cout << "Encontrado: " << *it << std::endl;
	} catch (std::exception& e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	//prueba con bloques que encuentra
	try {
		std::deque<int> deq;
		deq.push_back(100);
		deq.push_back(200);
		deq.push_back(300);
		deq.push_back(400);
		std::deque<int>::iterator it = easyfind(deq, 400);
		std::cout << "Encontrado: " << *it << std::endl;
	} catch (std::exception& e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	//prueba con bloques que encuentra
	try {
		std::deque<int> deq;
		deq.push_back(100);
		deq.push_back(200);
		deq.push_back(300);
		deq.push_back(400);
		std::deque<int>::iterator it = easyfind(deq, 534);
		std::cout << "Encontrado: " << *it << std::endl;
	} catch (std::exception& e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	return 0;
}
