/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Error.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 10:18:52 by ysng              #+#    #+#             */
/*   Updated: 2025/02/06 10:18:57 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Error.hpp"

void    errorHandler(ErrorCode code, const std::string& details)
{
    switch(code)
    {
        case FILE_NOT_FOUND:
            std::cerr << "Error: File not found/ permission denied" << details << std::endl;
            break;
        case EMPTY_STRING:
            std::cerr << "Error: The search string (string 1) cannot be empty." << std::endl;
            break;
        case INVALID_ARGUMENT:
            std::cerr << "Error: Invalid argument." << details << std::endl;
            break;
        case PERMISSION_DENIED:
            std::cerr << "Error: Permission denied." << details << std::endl;
            break;
        default:
            std::cerr << "Error: Unknown error occurred." << std::endl;
            break;
    }
}
