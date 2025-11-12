/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 15:54:12 by ysng              #+#    #+#             */
/*   Updated: 2025/02/05 15:54:16 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <string>
#include <iostream>
#include <iomanip>
#include <cctype>
#include <limits>

class Zombie
{
    private:
        std::string name;
    public:
        Zombie(std::string name);
        ~Zombie();
        void announce (void) const;
};
Zombie*     newZombie(std::string name); //heap - memory allocated and deallocated
void        randomChump(std::string name); //stack

/*my learning*/

/*
class House 
{
private:
    std::string color; // Attribute
    int rooms;

public:
    House(std::string houseColor, int numRooms) : color(houseColor), rooms(numRooms) {}
    void describe() 
    {
        std::cout << "This house has " << rooms << " rooms and is painted " << color << "." << std::endl;
    }
};


House house1("red", 3); // A red house with 3 rooms
House house2("green", 5); // A green house with 5 rooms

house1.describe(); // Output: This house has 3 rooms and is painted red.
house2.describe(); // Output: This house has 5 rooms and is painted green.


*/

#endif
