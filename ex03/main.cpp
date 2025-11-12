/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 17:10:29 by ysng              #+#    #+#             */
/*   Updated: 2025/02/05 17:10:31 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"
#include "HumanB.hpp"

int main()
{
    {
        std::cout << "\n--- HumanA must always be armed ---\n";
        Weapon club = Weapon("spiked club");
        HumanA bob("Bob", club);
        bob.attack();
        club.setType("chinese sword");
        bob.attack();
    }
    {
        std::cout << "\n--- HumanB can be unarmed initially ---\n";
        HumanB jim("Jim");
        jim.attack();
        Weapon club = Weapon("spiked club");
        jim.setWeapon(club);
        jim.attack();
        club.setType("shuriken");
        jim.attack();
    }
    /*Below is unnessary. I just want to experinment*/
    {
        std::cout << "\n--- Multiple Humans Sharing the Same Weapon ---\n";
        Weapon axe = Weapon("heavy woodewn axe");
        HumanA ray("Ray", axe);
        HumanB eyan("Eyan");
        eyan.setWeapon(axe);
        ray.attack();
        eyan.attack();
        std::cout << "\n--- Changing shared weapon now---" << std::endl;
        axe.setType("enchanted golden axe");
        ray.attack();
        eyan.attack();
    }
    return 0;
}
