#include "includes.hpp"

//contructor vacio
Weapon::Weapon()
{
    this->type = "";
}

//contructor con weapon
Weapon::Weapon(std::string type)
{
    this->type = type;
}

//seter y getter
void Weapon::setType(std::string type){
    this->type = type;
}

const std::string& Weapon::getType() const {
    return this->type;
}