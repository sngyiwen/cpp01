/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 17:10:59 by ysng              #+#    #+#             */
/*   Updated: 2025/02/05 17:11:02 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string weaponType) : type(weaponType)
{}

const std::string& Weapon::getType() const
{
    return (type);
}

void    Weapon::setType(std::string newType)
{
    type = newType;
}
