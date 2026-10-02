/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 11:42:19 by asando            #+#    #+#             */
/*   Updated: 2026/10/01 21:09:54 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <string>
# include <limits>

typedef enum e_type {
	T_CHAR = 0,
	T_INT = 1,
	T_FLOAT = 2,
	T_DOUBLE = 3,
	T_SPECIAL = 4,
	T_INVALID = -1
} t_type;

class ScalarConverter {
	private:
		ScalarConverter(void);
		ScalarConverter(const ScalarConverter& other);
		ScalarConverter& operator=(const ScalarConverter& rhs);
		~ScalarConverter(void);

	public:
		static void	convert(std::string& str);
};

t_type	whichType(const std::string& str, size_t len);

#endif
