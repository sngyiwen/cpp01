/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 17:11:08 by ysng              #+#    #+#             */
/*   Updated: 2025/02/05 17:11:12 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>
#include <string>

 class Weapon
 {
    private:
        std::string type;
    public:
        Weapon(std::string weaponType); //constructor
        const std::string& getType() const; // getter (returns reference)
        void setType(std::string newType); //setter
 };

 #endif
