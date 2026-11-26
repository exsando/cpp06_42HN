/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_converter.cpp                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:06:41 by asando            #+#    #+#             */
/*   Updated: 2026/11/26 16:03:30 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cmath>
#include <iostream>
#include "helper.hpp"
#include <climits>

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
	printCharValue(value);
	printIntValue(static_cast<int>(value));
	printFloatValue(static_cast<float>(value));
	printDoubleValue(static_cast<double>(value));
}

//TODO: not displayable should be detected
void convertFromInt(int value) {
	if (value >= CHAR_MIN && value <= CHAR_MAX)
		printCharValue(static_cast<char>(value));
	else
		std::cout << "char: impossible" << std::endl;
	printIntValue(value);
	printFloatValue(static_cast<float>(value));
	printDoubleValue(static_cast<double>(value));
}

void convertFromFloat(float value) {
	if (canConvertToChar(value))
		printCharValue(static_cast<char>(value));
	else
		std::cout << "char: impossible" << std::endl;
	if (canConvertToInt(value))
		printIntValue(static_cast<int>(value));
	else
		std::cout << "int: impossible" << std::endl;
	printFloatValue(value);
	printDoubleValue(static_cast<double>(value));
}

void convertFromDouble(double value) {
	if (canConvertToChar(value))
		printCharValue(static_cast<char>(value));
	else
		std::cout << "char: impossible" << std::endl;
	if (canConvertToInt(value))
		printIntValue(static_cast<int>(value));
	else
		std::cout << "int: impossible" << std::endl;
	if (std::isfinite(value) && std::fabs(value) <= std::numeric_limits<float>::max())
		printFloatValue(static_cast<float>(value));
	else
		std::cout << "int: impossible" << std::endl;
	printDoubleValue(value);
}
