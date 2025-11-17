/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 23:59:50 by lorey             #+#    #+#             */
/*   Updated: 2025/11/18 00:11:33 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"
#include <iostream>
#include <string>

template <typename T>

//NOTE: random functions that we sill use :)
void print(const T &elem) {
	std::cout << elem << std::endl;
}

template <typename T>
void increment(T &elem) {
	elem++;
}

void addExclamation(std::string &s) {
	s += "!";
}

int main(void) {
	// --- Original Int Test ---
	std::cout << "--- INT ARRAY TEST ---" << std::endl;
	int intArray[] = {0, 1, 2, 3, 4};
	std::cout << "Before increment:" << std::endl;
	::iter(intArray, 5, print<int>);
	::iter(intArray, 5, increment<int>);
	std::cout << "\nAfter increment:" << std::endl;
	::iter(intArray, 5, print<int>);
	std::cout << "--------------------------" << std::endl << std::endl;

	// --- New String Test ---
	std::cout << "--- STRING ARRAY TEST ---" << std::endl;
	std::string strArray[] = {"Hello", "World", "Test"};
	std::cout << "Before modification:" << std::endl;
	::iter(strArray, 3, print<std::string>);
	::iter(strArray, 3, addExclamation);
	std::cout << "\nAfter modification:" << std::endl;
	::iter(strArray, 3, print<std::string>);
	std::cout << "--------------------------" << std::endl << std::endl;

	// --- New Double Test ---
	std::cout << "--- DOUBLE ARRAY TEST ---" << std::endl;
	double dblArray[] = {3.14, 1.618, 2.718};
	std::cout << "Before increment:" << std::endl;
	::iter(dblArray, 3, print<double>);
	::iter(dblArray, 3, increment<double>);
	std::cout << "\nAfter increment:" << std::endl;
	::iter(dblArray, 3, print<double>);
	std::cout << "--------------------------" << std::endl << std::endl;

	// --- New Const Array Test ---
	std::cout << "--- CONST CHAR ARRAY TEST ---" << std::endl;
	const char constChars[] = {'a', 'b', 'c'};
	std::cout << "Printing a const array:" << std::endl;
	::iter(constChars, 3, print<char>);
	// ::iter(constChars, 3, increment<char>); // compiler error cause const
	std::cout << "--------------------------" << std::endl << std::endl;

	// --- Edge Case: Empty Array Test ---
	std::cout << "--- EMPTY ARRAY TEST ---" << std::endl;
	float emptyArray[] = {};
	std::cout << "Calling iter with length 0..." << std::endl;
	::iter(emptyArray, 0, print<float>);
	std::cout << "Done. The program should not crash." << std::endl;
	std::cout << "--------------------------" << std::endl;

	return 0;
}
