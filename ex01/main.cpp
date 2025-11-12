/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 13:45:42 by ysng              #+#    #+#             */
/*   Updated: 2025/01/31 13:45:46 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main ()
{
    int n;
    int i;
    Zombie* horde;

    n = 5;
    i = -1;
    horde = zombieHorde(n, "jack");

    while (++i < n)
        horde[i].announce();
    delete[] horde;
    return (0);

}