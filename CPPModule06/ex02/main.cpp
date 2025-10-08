#include <iostream>
#include "Base.hpp"
#include "Functions.hpp"

int main()
{
    std::cout << "=== Test 1: Generate and identify with pointer ===" << std::endl;
    Base* obj1 = generate();
    std::cout << "Identified (pointer): ";
    identify(obj1);
    std::cout << "Identified (reference): ";
    identify(*obj1);
    delete obj1;
    
    std::cout << "\n=== Test 2: Another random object ===" << std::endl;
    Base* obj2 = generate();
    std::cout << "Identified (pointer): ";
    identify(obj2);
    std::cout << "Identified (reference): ";
    identify(*obj2);
    delete obj2;
    
    std::cout << "\n=== Test 3: One more random object ===" << std::endl;
    Base* obj3 = generate();
    std::cout << "Identified (pointer): ";
    identify(obj3);
    std::cout << "Identified (reference): ";
    identify(*obj3);
    delete obj3;
    
    return 0;
}