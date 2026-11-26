/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printer.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:41:35 by asando            #+#    #+#             */
/*   Updated: 2026/11/22 16:48:42 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

static void printCharValue(char value) {
	if (std::isprint(static_cast<char>(value)))
		std::cout << "char: '" << value << "'" << std::endl;
	else
		std::cout << "char: '" << value << "'" << std::endl;
	return ;
}

static void printIntValue(int value) {
	std::cout << "int: " << value << std::endl;
	return ;
}

static void printFloat(float value) {
	std::cout << "float: " << value;
	if (std::isinfinite(value) && value == static_cast<int>(value))
}
