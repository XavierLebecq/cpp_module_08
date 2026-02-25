/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 15:32:02 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/25 16:16:02 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <list>
#include <vector>
#include <iostream>
#include <exception>

int	main(void)
{
	std::list<int> test;
	test.push_back(-1);
	test.push_back(50);
	test.push_back(42);

	std::list<int> l;
	std::vector<int> v;

	for (int i = 0; i < 50; i++)
		l.push_back(i);
	for (int i = 0; i < 50; i++)
		v.push_back(i);

	while (test.empty() == false) {
		int value = test.back();
		std::cout << "On list" << std::endl;
		try {
			std::cout << "Found value: "<< *easyfind(l, value) << std::endl;
		} catch (std::exception &e) {
			std::cerr << "Error on searching: " << value << std::endl << e.what() << std::endl;
		}
		std::cout << "On vector" << std::endl;
		try {
			std::cout << "Found value: "<< *easyfind(v, value) << std::endl;
		} catch (std::exception &e) {
			std::cerr << "Error on searching: " << value << std::endl << e.what() << std::endl;
		}
		std::cout << std::endl;
		test.pop_back();
	}
	return (0);
}
