/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejandro <alejandro@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 23:03:44 by alejandro         #+#    #+#             */
/*   Updated: 2025/06/24 23:19:10 by alejandro        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

//Constructor por defecto
Zombie::Zombie()
{
    this->name = "";
}

//Constructor con parámetro  
Zombie::Zombie(std::string name)
{
    this->name = name;
}
//funcion destructor
Zombie::~Zombie() {
    std::cout << name << " ha sido destruido" << std::endl;
}

// Método announce
void Zombie::announce() const {
    std::cout << name << ": " << "BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string name){
    this->name = name;
}