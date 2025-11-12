/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 10:23:37 by ysng              #+#    #+#             */
/*   Updated: 2025/02/06 10:23:39 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>
#include <iterator>
#include "Error.hpp"

std::string replaced(const std::string& content, const std::string& s1, const std::string& s2)
{
    std::string modifiedContent;
    size_t      idx;
    size_t      found;

    idx = 0;
    while((found = content.find(s1, idx)) != std::string::npos)
    {
        modifiedContent += content.substr(idx, found - idx);
        modifiedContent += s2;
        idx = found + s1.length();
    }
    modifiedContent += content.substr(idx);
    return(modifiedContent);
}

 int main (int argc, char** argv)
 {
    if (argc != 4)
        return (errorHandler(INVALID_ARGUMENT), 1);

    std::string filename;
    std::string string1;
    std::string string2;
    std::string modifiedContent;

    filename = argv[1];
    string1 = argv[2];
    string2 = argv[3];
    
    if(string1.empty())
        return (errorHandler(EMPTY_STRING), 1);
    std::ifstream inputFile(filename.c_str());
    if(!inputFile.is_open())
        return (errorHandler(FILE_NOT_FOUND), 1);
    std::istreambuf_iterator<char> start(inputFile); //object constructions
    std::istreambuf_iterator<char> end;
    std::string content(start, end);
    inputFile.close();

    modifiedContent = replaced(content, string1, string2);
    std::ofstream outputFile((filename + ".replace").c_str());
    if (!outputFile.is_open())
        return(errorHandler(PERMISSION_DENIED), 1);
    outputFile << modifiedContent;
    outputFile.close();    
    return (0);
 } 
