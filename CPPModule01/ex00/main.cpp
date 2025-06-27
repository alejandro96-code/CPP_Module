/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejanr2 <alejanr2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 23:03:44 by alejandro         #+#    #+#             */
/*   Updated: 2025/06/27 19:24:00 by alejanr2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "zombie.hpp"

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