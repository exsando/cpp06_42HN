/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_printer.cpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:41:35 by asando            #+#    #+#             */
/*   Updated: 2026/12/03 13:28:27 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cmath>

void printCharValue(char value) {
	if (std::isprint(static_cast<char>(value)))
		std::cout << "char: '" << value << "'" << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	return ;
}

void printIntValue(int value) {
	std::cout << "int: " << value << std::endl;
	return ;
}

void printFloatValue(float value) {
	std::cout << "float: " << value;
	if (std::isfinite(value) && value == static_cast<int>(value))
		std::cout << ".0";
	std::cout << "f" << std::endl;
}

void printDoubleValue(double value) {
	std::cout << "double: " << value;
	if (std::isfinite(value) && value == static_cast<long long>(value))
		std::cout << ".0";
	std::cout << std::endl;
}

void printSpecialValue(const std::string& input) {
	std::string value = input;
	if (value[value.length() - 1] == 'f' && value[value.length() - 2] == 'f')
		value.erase(value.length() - 1);
	else if (value == "nanf")
		value.erase(value.length() - 1);

	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: " << value << "f" << std::endl;
	std::cout << "double: " << value << std::endl;
}
