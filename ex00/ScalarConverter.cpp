/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 20:53:40 by asando            #+#    #+#             */
/*   Updated: 2026/11/22 16:39:33 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& other) {
	(void)other;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& rhs) {
	(void)rhs;
	return (*this);
}

ScalarConverter::~ScalarConverter() {}

void	ScalarConverter::convert(std::string& str) {
	size_t	len = str.length();
	t_type	inputType = whichType(str, len);

	switch (inputType) {
		case T_INVALID:
			break;
		case T_SPECIAL:
			break;
		case T_CHAR:
			break;
		case T_INT:
			break;
		case T_FLOAT:
			break;
		case T_DOUBLE:
			break;
	}
	return ;
}

static bool isChar(const std::string& str) {
	if (str.length() == 3 && str[0] == '\'' && str[2] == '\'')
		return (true);

}
