#include "Zombie.hpp"

int main ()
{
    Zombie* horde = zombieHorde(5, "alejandro");
    int cont = 0;

    while(cont < 5)
    {
        horde[cont].announce();
        cont++;
    }
    
    delete[] horde;
    return (0);
}