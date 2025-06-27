#include "Zombie.hpp"

int main ()
{
    //zombie en STACK (se destruye automáticamente cuando sale del scope del main)
    std::string name = "DinamicZombie";
    Zombie zombie(name);
    zombie.announce();

    //zombie por STACK (se destruye cuando sale del scope de la función)
    randomChump("StackZombie");

    //zombie por HEAP (se destruye cuando se libera memoria usando delete)
    Zombie* heapZombie = newZombie("HeapZombie");
    heapZombie->announce();
    delete heapZombie;
    
    return (0);
}

/*
    El punto real de este ejercicio es que se debe usar stack para casos pequeños
    y head en el caso de usar grandes datos.

    Aspecto	        STACK	            HEAP
    Velocidad	    Muy rápida          Más lenta
    Gestión	        Automática	        Manual
    Tamaño	        Limitado (~8MB)	    Grande (RAM disponible)
    Seguridad	    Sin memory leaks	Riesgo de leaks
    Flexibilidad    Rígida	            Muy flexible
*/