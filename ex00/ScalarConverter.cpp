/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 20:53:40 by asando            #+#    #+#             */
/*   Updated: 2026/12/03 15:24:03 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include "helper.hpp"
#include <iostream>
#include <climits>

ScalarConverter::~ScalarConverter() {}

void	ScalarConverter::convert(std::string& str) {
	size_t	len = str.length();
	t_type	inputType = whichType(str, len);

	if (inputType == T_INVALID) {
		std::cout << "Invalid Input" << std::endl;
		return ;
	}

	if (inputType == T_SPECIAL) {
		printSpecialValue(str);
		return ;
	}

	if (inputType == T_CHAR) {
		char	value;
		if (len == 3)
			value = str[1];
		else
			value = str[0];

		convertFromChar(value);
		return ;
	}

	if (inputType == T_INT) {
		errno = 0;
		char *end;
		long value = std::strtol(str.c_str(), &end, 10);

		if (errno == ERANGE || *end != '\0' ||
				value < INT_MIN || value > INT_MAX) {
			std::cout << "char: impossible" << std::endl;
			std::cout << "int: impossible" << std::endl;
			std::cout << "float: impossible" << std::endl;
			std::cout << "double: impossible" << std::endl;
			return;
		}
		convertFromInt(static_cast<int>(value));
		return ;
	}

	if (inputType == T_FLOAT) {
		errno = 0;
		char *end;

		std::string number = str.substr(0, str.length() - 1);

		float value = std::strtof(number.c_str(), &end);
		if (errno == ERANGE || *end != '\0') {
			std::cout << "char: impossible" << std::endl;
			std::cout << "int: impossible" << std::endl;
			std::cout << "float: impossible" << std::endl;
			std::cout << "double: impossible" << std::endl;
			return;
		}
		convertFromFloat(value);
		return ;
	}

	if (inputType == T_DOUBLE) {
		errno = 0;
		char *end;

		double value = std::strtod(str.c_str(), &end);
		if (errno == ERANGE || *end != '\0') {
			std::cout << "char: impossible" << std::endl;
			std::cout << "int: impossible" << std::endl;
			std::cout << "float: impossible" << std::endl;
			std::cout << "double: impossible" << std::endl;
			return;
		}
		convertFromDouble(value);
		return ;
	}
	return ;
}
