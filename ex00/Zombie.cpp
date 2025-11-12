/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 15:54:03 by ysng              #+#    #+#             */
/*   Updated: 2025/02/05 15:54:06 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void Zombie::announce()const
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

//constructor
Zombie::Zombie(std::string name) : name(name){}

//destructor
Zombie::~Zombie()
{
    std::cout <<  "the Zombie whose name is ->" << name << " is destroyed." << std::endl;
}



