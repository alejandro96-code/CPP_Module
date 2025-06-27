#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>
#include <string>

class Weapon
{
    private:
        std::string type;


    public:
        //contructor vacio
        Weapon();

        //contructor con weapon
        Weapon(std::string type);

        //seter y getter
        void setType(std::string type);
        const std::string& getType() const;
};

#endif
