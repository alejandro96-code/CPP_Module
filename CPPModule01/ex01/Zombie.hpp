#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie
{
    private:
        std::string name;


    public:
        //contructor
        Zombie();

        //destructor
        ~Zombie();
         
        //Metodos
        void announce() const;
        void setName(std::string name);
        Zombie(std::string name);

};

Zombie* zombieHorde(int N, std::string name);

#endif