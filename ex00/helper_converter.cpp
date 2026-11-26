/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   converter.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:06:41 by asando            #+#    #+#             */
/*   Updated: 2026/11/26 14:13:57 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cmath>
#include <iostream>


static bool canConvertToChar(double value) {
	if (!std::isfinite(value))
		return (false);

	double truncated = std::trunc(value);
	return (truncated >= CHAR_MIN && truncated <= CHAR_MAX);
}

static bool canConvertToInt(double value) {
	if (!std::isfinite(value))
		return (false);
	double truncated = std::trunc(value);
	return (truncated >= INT_MIN && truncated <= INT_MAX);
}

void convertFromChar(char value) {
	printChar(value);
	printInt(static_cast<int>(value));
	printFloat(static_cast<float>(value));
	printDouble(static_cast<double>(value));
}

void convertFromInt(int value) {
	if (value >= CHAR_MIN && value <= CHAR_MAX)
		printChar(static_cast<char>(value));
	else
		std::cout << "char: impossible" << std::endl;
	printInt(value);
	printFloat(static_cast<float>(value));
	printDouble(static_cast<double>(value));
}

void convertFormFloat(float value) {
	if (canConvertToChar(value))
		printChar(static_cast<char>(value));
	else
		std::cout << "char: impossible" << std::endl;
	if (canConvertToInt(value))
		printInt(static_cast<int>(value));
	else
		std::cout << "int: impossible" << std::endl;
	printFloat(value);
	printDouble(static_cast<double>(value));
}

void convertFromDouble(double value) {
	if (canConvertToChar(value))
		printChar(static_cast<char>(value));
	else
		std::cout << "char: impossible" << std::endl;
	if (canConvertToInt(value))
		printInt(static_cast<int>(value));
	else
		std::cout << "int: impossible" << std::endl;
	if (std::isfinite(value) && std::fabs(value) <= std::numeric_limits<float>::max())
		printFloat(static_cast<float>(value));
	else
		std::cout << "int: impossible" << std::endl;
	printDouble(value);
}
