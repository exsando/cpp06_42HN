/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_printer.cpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:41:35 by asando            #+#    #+#             */
/*   Updated: 2026/12/03 15:00:43 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <sstream>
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
	std::ostringstream oss;
	oss << value;
	std::string result = oss.str();

	if (result.find('.') == std::	string::npos && 
		result.find('e') == std::string::npos &&
		result.find('E' == std::string::npos))
		result += ".0";
	std::cout << "double: " << result << std::endl;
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
