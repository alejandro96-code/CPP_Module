#include "Zombie.hpp"

//funcion constructor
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