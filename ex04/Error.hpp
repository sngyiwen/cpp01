/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Error.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 10:19:05 by ysng              #+#    #+#             */
/*   Updated: 2025/02/06 10:19:09 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ERROR_HPP
#define ERROR_HPP
#include <iostream>
#include <string>

enum ErrorCode
{
    FILE_NOT_FOUND,
    EMPTY_STRING,
    INVALID_STRING,
    PERMISSION_DENIED,
    UNKNOWN_ERROR, 
    INVALID_ARGUMENT
};

void    errorHandler(ErrorCode, const std:: string& details = "");

#endif
