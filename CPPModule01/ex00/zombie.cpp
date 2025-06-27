/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejanr2 <alejanr2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 23:03:44 by alejandro         #+#    #+#             */
/*   Updated: 2025/06/27 19:24:20 by alejanr2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "zombie.hpp"

//funcion constructor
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