/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printer.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:41:35 by asando            #+#    #+#             */
/*   Updated: 2026/11/26 13:06:21 by asando           ###   ########.fr       */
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

static void printFloatValue(float value) {
	std::cout << "float: " << value;
	if (std::isfinite(value) && value == static_cast<int>(value))
		std::cout << ".0";
	std::cout << "f" << std::endl;
}

static void printDoubleValue(double value) {
	std::cout << "double: " << value;
	if (std::isfinite(value) && value == static_cast<long long>(value))
		std::cout << ".0";
	std::cout << std::endl;
}


