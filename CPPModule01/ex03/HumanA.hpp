#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanA
{
    private:
        std::string name;
        Weapon& weapon;


    public:
        //contructor con name y weapon
        HumanA(std::string name, Weapon& weapon);

        //seter y getter
        void setName(std::string name);

        //metodo
        void attack() const;
};

#endif
