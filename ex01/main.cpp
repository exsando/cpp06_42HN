/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asando <asando@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 12:31:33 by asando            #+#    #+#             */
/*   Updated: 2026/11/12 13:01:25 by asando           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Serializer.hpp"
#include "Data.hpp"

int	main() {
	Data original;
	original.value = 42;
	original.name = "OG";

	std::cout << "Original Data:" << std::endl;
	std::cout << "Value: " << original.value << std::endl;
	std::cout << "Name: " << original.name << std::endl;

	uintptr_t raw = Serializer::serialize(&original);
	std::cout << "\nSerialized address: " << raw << std::endl;

	Data*	restored = Serializer::deserialize(raw);
	std::cout << "Restored Data:" << std::endl;
	std::cout << "Value: " << restored->value << std::endl;
	std::cout << "Name: " << restored->name << std::endl;

	std::cout << "\nCheck Address:" << std::endl;
	std::cout << "Original: " << &original << std::endl;
	std::cout << "Restored: " << restored << std::endl;
	return (0);
}
