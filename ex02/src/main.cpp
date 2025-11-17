/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 00:01:06 by lorey             #+#    #+#             */
/*   Updated: 2025/11/18 00:01:10 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Array.hpp"
#include <cstdlib>
#include <ctime>

#define MAX_VAL 750

void test_deep_copy() {
	std::cout << "\n--- DEEP COPY TEST (SCOPE) ---" << std::endl;
	Array<int> original(3);
	original[0] = 10;
	original[1] = 20;
	original[2] = 30;
	{
		Array<int> copy1 = original;
		Array<int> copy2(1);
		copy2 = original;
		original[1] = 99;
		std::cout << "Original[1] (after change): " << original[1] << std::endl;
		std::cout << "Copy1[1] (should be 20): " << copy1[1] << std::endl;
		std::cout << "Copy2[1] (should be 20): " << copy2[1] << std::endl;
	}
	std::cout << "Original[1] (after scope exit): " << original[1] << std::endl;
	std::cout << "Deep copy OK." << std::endl;
}

void test_exceptions() {
	std::cout << "\n--- EXCEPTION TEST ---" << std::endl;
	Array<float> floats(5);
	try {
		std::cout << "Accessing index 5 (Out of bounds)..." << std::endl;
		floats[5] = 42.0f;
	} catch(const std::exception& e) {
		std::cerr << "Caught: " << e.what() << '\n';
	}

	try {
		std::cout << "Accessing index -1 (Out of bounds)..." << std::endl;
		floats[-1] = 42.0f;
	} catch(const std::exception& e) {
		std::cerr << "Caught: " << e.what() << '\n';
	}
}

void test_const_array() {
	std::cout << "\n--- CONST CORRECTNESS TEST ---" << std::endl;
	Array<char> original(3);
	original[0] = 'a';
	original[1] = 'b';
	original[2] = 'c';
	const Array<char> const_ref = original;
	std::cout << "Const Array element 1: " << const_ref[1] << std::endl;
}


int main() {
	std::srand(std::time(NULL));

	Array<int> numbers(MAX_VAL);
	int* mirror = new int[MAX_VAL];

	for (int i = 0; i < MAX_VAL; i++) {
		const int value = std::rand();
		numbers[i] = value;
		mirror[i] = value;
	}
	{
		Array<int> tmp = numbers;
		Array<int> test(tmp);
	}
	for (int i = 0; i < MAX_VAL; i++) {
		if (mirror[i] != numbers[i]) {
			std::cerr << "Error: Deep copy failed! Value mismatch after scope exit." << std::endl;
			delete [] mirror;
			return 1;
		}
	}
	std::cout << "Original Random Test & Destruction Check OK." << std::endl;

	test_deep_copy();
	test_exceptions();
	test_const_array();

	Array<double> empty_arr;
	std::cout << "\nEmpty array size: " << empty_arr.size() << std::endl;
	Array<double> large_arr(100);
	std::cout << "Large array size: " << large_arr.size() << std::endl;

	delete [] mirror;
	return 0;
}
