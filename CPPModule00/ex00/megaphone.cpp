/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejandro <alejandro@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 23:03:44 by alejandro         #+#    #+#             */
/*   Updated: 2025/06/20 00:04:25 by alejandro        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cctype>

int main (int argc, char **argv)
{
    int cont_ac = 1;

    if(argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }
    
    while(cont_ac < argc)
    {
        std::string mi_arg = argv[cont_ac];
        size_t cont_char = 0;
        
        while(cont_char < mi_arg.length())
        {
            mi_arg[cont_char] = std::toupper(mi_arg[cont_char]);
            cont_char++;
        }
        std::cout << mi_arg;
        cont_ac++;
    }
    std::cout << std::endl;
    return (0);
}