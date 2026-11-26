/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:10:00 by asando            #+#    #+#             */
/*   Updated: 2026/11/26 14:42:14 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HELPER_HPP
# define HELPER_HPP

# include <string>

typedef enum e_type {
	T_CHAR = 0,
	T_INT = 1,
	T_FLOAT = 2,
	T_DOUBLE = 3,
	T_SPECIAL = 4,
	T_INVALID = -1
} t_type;

void convertFromChar(char value);
void convertFromInt(int value);
void convertFromFloat(float value);
void convertFromDouble(double value);

void printCharValue(char value);
void printIntValue(int value);
void printFloatValue(float value);
void printDoubleValue(double value);
void printSpecialValue(const std::string& input);

t_type	whichType(const std::string& str, size_t len);

#endif
