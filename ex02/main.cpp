/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:31:28 by asando            #+#    #+#             */
/*   Updated: 2026/11/12 14:45:34 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Classes.hpp"
#include <cstdlib>
#include <ctime>
#include <iostream>

int	main(void) {

	std::srand(std::time(NULL));

	Base* ptr = generate();

	std::cout << "Identify using pointer: ";
	identify(ptr);

	std::cout << "Identify using reference: ";
	identify(*ptr);

	delete ptr;

	return (0);
}
