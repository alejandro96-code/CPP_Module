/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZobie.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejandro <alejandro@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 23:03:44 by alejandro         #+#    #+#             */
/*   Updated: 2025/06/24 23:24:46 by alejandro        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
    Zombie* horde = new Zombie[N];
    int i = 0;
    while(i < N)
    {
        horde[i].setName(name);
        i++;
    }
    return (horde);
}