#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanB
{
    private:
        std::string name;
        Weapon* weapon;


    public:

        //contructor con name
        HumanB(std::string name);

        //contructor con name y weapon
        HumanB(std::string name, Weapon *weapon);

        //metodo
        void setWeapon(Weapon& weapon);
        void attack() const;
};

#endif