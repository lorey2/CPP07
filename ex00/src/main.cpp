/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <loic.rey.vs@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 18:05:26 by lorey             #+#    #+#             */
/*   Updated: 2025/06/16 15:21:36 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>


void moar_test(){
	std::cout << "--- INT TESTS ---" << std::endl;
    int a = 2;
    int b = 3;
    std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;
    ::swap( a, b );
    std::cout << "After swap:  a = " << a << ", b = " << b << std::endl;
    std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
    std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
    std::cout << std::endl;

    std::cout << "--- STRING TESTS ---" << std::endl;
    std::string c = "chaine1";
    std::string d = "chaine2";
    std::cout << "Before swap: c = " << c << ", d = " << d << std::endl;
    ::swap(c, d);
    std::cout << "After swap:  c = " << c << ", d = " << d << std::endl;
    std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
    std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
    std::cout << std::endl;

    // --- New tests ---

    std::cout << "--- DOUBLE TESTS (Floating Point) ---" << std::endl;
    double e = 42.42;
    double f = 21.21;
    std::cout << "Before swap: e = " << e << ", f = " << f << std::endl;
    ::swap(e, f);
    std::cout << "After swap:  e = " << e << ", f = " << f << std::endl;
    std::cout << "min( e, f ) = " << ::min( e, f ) << std::endl;
    std::cout << "max( e, f ) = " << ::max( e, f ) << std::endl;
    std::cout << std::endl;

    std::cout << "--- CHAR TESTS ---" << std::endl;
    char g = 'A';
    char h = 'z';
    std::cout << "Before swap: g = '" << g << "', h = '" << h << "'" << std::endl;
    ::swap(g, h);
    std::cout << "After swap:  g = '" << g << "', h = '" << h << "'" << std::endl;
    std::cout << "min( g, h ) = '" << ::min( g, h ) << "'" << std::endl;
    std::cout << "max( g, h ) = '" << ::max( g, h ) << "'" << std::endl;
    std::cout << std::endl;

    std::cout << "--- EDGE CASE: EQUAL VALUES ---" << std::endl;
    int i = 5;
    int j = 5;
    std::cout << "Before swap: i = " << i << ", j = " << j << std::endl;
    ::swap(i, j); // Should do nothing visible
    std::cout << "After swap:  i = " << i << ", j = " << j << std::endl;
    std::cout << "min( i, j ) = " << ::min( i, j ) << std::endl; // Should be 5
    std::cout << "max( i, j ) = " << ::max( i, j ) << std::endl; // Should be 5
    std::cout << std::endl;

    std::cout << "--- EDGE CASE: NEGATIVE NUMBERS ---" << std::endl;
    float k = -10.5f;
    float l = -25.5f;
    std::cout << "Before swap: k = " << k << ", l = " << l << std::endl;
    ::swap(k, l);
    std::cout << "After swap:  k = " << k << ", l = " << l << std::endl;
    std::cout << "min( k, l ) = " << ::min( k, l ) << std::endl; // Should be -25.5
    std::cout << "max( k, l ) = " << ::max( k, l ) << std::endl; // Should be -10.5
    std::cout << std::endl;
}

void subject_test(){
	int a = 2;
	int b = 3;
	::swap( a, b );
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
	std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
	std::string c = "chaine1";
	std::string d = "chaine2";
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
	std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
}

int main( void ) {
	moar_test();
//	subject_test();
	return 0;
}
