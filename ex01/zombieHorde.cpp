/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 13:22:17 by ysng              #+#    #+#             */
/*   Updated: 2025/01/31 13:22:22 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
    Zombie *horde;
    int i;

    if (N <= 0)
        return (NULL);
    horde = new Zombie[N];
    i = -1;

    while (++i < N)
        horde[i].setName(name);
    return (horde);
}

