/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 15:08:32 by lorey             #+#    #+#             */
/*   Updated: 2025/06/18 19:02:49 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <cstddef>
#include <iostream>
#include <ostream>
template <typename type>
class Array{
	private:
		type *_array;
		unsigned int _size;
	public:
		Array(){
			this->_size = 0;
			this->_array = new type[_size];
		}
		Array(unsigned int size){
			this->_size = size;
			this->_array = new type[_size];
		}
		Array(const Array &array){
			this->_size = array._size;
			this->_array = NULL;
			*this = array;
		}
		~Array(){
			if (this->_array)
				delete [] this->_array;
		}
		Array &operator=(const Array &array){
			if (this->_array != NULL)
				delete [] this->_array;
			if (array._size != 0){
				this->_size = array._size;
				this->_array = new type[this->_size];
				for (unsigned int i = 0; i < this->_size; i++)
					this->_array[i] = array._array[i];
			}
			return (*this);
		}
		type &operator[]( unsigned int index ){
			if (index >= this->_size || this->_array == NULL){
				std::cout << "index: " << index << std::endl;
				throw Array<type>::InvalidIndexException();
			}
			return (this->_array[index]);
		}
		unsigned int size(){
			return (this->_size);
		}
		class	InvalidIndexException : public std::exception{
			public:
				virtual const char	*what() const throw();
		};
};

template< typename type>
const char	*Array<type>::InvalidIndexException::what() const throw()
{
	return ("Error: Invalid index");
}
