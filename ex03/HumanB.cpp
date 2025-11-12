/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 17:09:55 by ysng              #+#    #+#             */
/*   Updated: 2025/02/05 17:09:58 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name) : name(name), weapon(NULL)
{}

void    HumanB::setWeapon(Weapon& newWeapon)
{
    weapon = &newWeapon;
}

void    HumanB::attack()const
{
    if (!weapon)
        std::cout << name << " has no weapon! He attacks without weapon!" << std::endl;
    else
        std::cout << name << " attacks with his " << weapon->getType() << std::endl;
}
