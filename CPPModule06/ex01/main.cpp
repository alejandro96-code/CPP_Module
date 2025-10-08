#include <iostream>
#include "Serializer.hpp"
#include "Data.hpp"

int main()
{
    // 1. Crear un objeto Data
    Data originalData;
    originalData.id = 42;
    originalData.name = "Test";
    originalData.value = 3.14f;
    
    std::cout << "=== Original Data ===" << std::endl;
    std::cout << "Address: " << &originalData << std::endl;
    std::cout << "ID: " << originalData.id << std::endl;
    std::cout << "Name: " << originalData.name << std::endl;
    std::cout << "Value: " << originalData.value << std::endl;
    
    // 2. Serializar (puntero → número)
    uintptr_t serialized = Serializer::serialize(&originalData);
    std::cout << "\n=== Serialized ===" << std::endl;
    std::cout << "Serialized value: " << serialized << std::endl;
    
    // 3. Deserializar (número → puntero)
    Data* deserialized = Serializer::deserialize(serialized);
    std::cout << "\n=== Deserialized Data ===" << std::endl;
    std::cout << "Address: " << deserialized << std::endl;
    std::cout << "ID: " << deserialized->id << std::endl;
    std::cout << "Name: " << deserialized->name << std::endl;
    std::cout << "Value: " << deserialized->value << std::endl;
    
    // 4. Verificar que son el mismo puntero
    std::cout << "\n=== Verification ===" << std::endl;
    if (deserialized == &originalData)
        std::cout << "✅ SUCCESS: Pointers are equal!" << std::endl;
    else
        std::cout << "❌ ERROR: Pointers are different!" << std::endl;
    
    return 0;
}