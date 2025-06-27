#include "Zombie.hpp"

//Constructor por defecto
Zombie::Zombie()
{
    this->name = "";
}

//Constructor con parámetro  
Zombie::Zombie(std::string name)
{
    this->name = name;
}
//funcion destructor
Zombie::~Zombie() {
    std::cout << name << " ha sido destruido" << std::endl;
}

// Método announce
void Zombie::announce() const {
    std::cout << name << ": " << "BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string name){
    this->name = name;
}