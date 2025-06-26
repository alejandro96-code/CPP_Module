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

#include "includes.hpp"

int main(void)
{
    // 1. Crear armas
	Weapon weapon1("gun");
	Weapon weapon2("machingun");

	//Crear los humanos
	HumanA Aitor("Aitor", weapon1);
	HumanB Alex("Alex");
    
	Aitor.attack();
	Alex.attack();
	Alex.setWeapon(weapon2);
	Alex.attack();
    
    return 0;
}