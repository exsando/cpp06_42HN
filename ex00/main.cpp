/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:43:07 by asando            #+#    #+#             */
/*   Updated: 2026/12/03 12:48:53 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>

int	main(int argc, char **argv) {
	if (argc != 2) {
		std::cout << "Usage: ./convert <literal>" << std::endl;
		return (1);
	}
	std::string	str = argv[1];
	ScalarConverter::convert(str);
	return (0);
}
