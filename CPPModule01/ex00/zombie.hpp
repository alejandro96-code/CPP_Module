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
        Zombie(std::string name);

        //destructor
        ~Zombie();
         
        //mMetodos
        void announce() const;

};

Zombie* newZombie(std::string name);
void randomChump(std::string name);

#endif