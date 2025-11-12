/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 17:09:32 by ysng              #+#    #+#             */
/*   Updated: 2025/02/05 17:09:37 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class HumanB
{
    private:
        std::string name;
        Weapon* weapon; //pointer can be null

    public:
        HumanB(std::string name); //does not take a weapon
        void setWeapon(Weapon& newWeapon); // allows weapon to be set later
        void attack() const;
};

#endif
