/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejandro <alejandro@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 23:03:44 by alejandro         #+#    #+#             */
/*   Updated: 2025/06/24 23:44:25 by alejandro        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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