/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 13:20:57 by ysng              #+#    #+#             */
/*   Updated: 2025/01/22 13:21:00 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main ()
{
    Zombie* heapZombie = newZombie("HeapZombie");
    heapZombie -> announce();
    delete heapZombie;
    randomChump("StackZombie");
    return(0);
}
