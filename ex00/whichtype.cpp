/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whichtype.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 13:42:01 by asando            #+#    #+#             */
/*   Updated: 2026/11/12 16:43:03 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

static bool	isChar(const std::string& str, size_t len) {
	if (len == 1 && !std::isdigit(str[0]))
		return (true);
	if (len == 3 && str[0] == '\'' && str[2] == '\'')
		return (true);
	return (false);
}

static bool	isInt(const std::string& str, size_t len) {
	bool	hasSign = false;
	int		i = 0;

	if (str[0] == '+' || str[0] == '-') {
		hasSign = true;
		i++;
	}
	if ((hasSign && len > 11) || (!hasSign && len > 10))
		return (false);
	if (str[i] == '0' && len > i + 1 && !hasSign)
		return (false);
	if (str[1] == '0' && hasSign)
		return (false);
	while (str[i]) {
		if (!std::isdigit(str[i]))
			return (false);
		i++;
	}
	return (true);
}

static bool	isSpecial(const std::string& str) {
	if (str == "nan" || str == "-inf" || str == "+inf" ||
			str == "nanf" || str == "-inff" || str == "+inff")
		return (true);
	return (false);
}

static bool	isFloat(const std::string& str, size_t len, size_t dotPos) {
	for (int i = dotPos - 1; i >= 0; i--) {
		if (i != 0 && !std::isdigit(str[i]))
			return (false);
		if (i == 0 && (str[i] != '-' && str[i] != '+' && !std::isdigit(str[i])))
			return (false);
	}
	for (int i = dotPos + 1; i < len; i++) {
		if (i != len - 1 && !std::isdigit(str[i]))
			return (false);
		if (i == len - 1 && str[i] != 'f' && str[i] != 'F')
			return (false);
	}
	return (true);
}

t_type	whichType(std::string& str, size_t len) {
	size_t	dotPos = str.find('.');
	size_t	fPos = str.find('f');

	if (dotPos == std::string::npos) {
		if (isChar(str, len))
			return (T_CHAR);
		if (isInt(str, len))
			return (T_INT);
		if (isSpecial(str))
			return (T_SPECIAL);
	}
	if (dotPos != std::string::npos && fPos != std::string::npos) {
		if (isFloat(str, len, dotPos))
			return (T_FLOAT);
	}
	if (dotPos != std::string::npos && fPos == std::string::npos) {
		return (T_DOUBLE);
	}
	return (T_INVALID);
}
