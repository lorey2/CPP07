/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 00:00:52 by lorey             #+#    #+#             */
/*   Updated: 2025/11/18 00:00:56 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <cstddef>
#include <iostream>


template <typename T>
class Array{
	private:
		T *_array;
		unsigned int _size;
	public:
		Array(){
			this->_size = 0;
			this->_array = new T[_size];
		}
		Array(unsigned int size){
			this->_size = size;
			this->_array = new T[_size];
		}
		Array(const Array &array){
			this->_size = array._size;
			this->_array = new T[this->_size]();
			for (unsigned int i = 0; i < this->_size; i++)
				this->_array[i] = array._array[i];
		}
		~Array(){
			if (this->_array)
				delete [] this->_array;
		}
		Array &operator=(const Array &array){
			if (this == &array)
				return (*this);
			delete [] this->_array;
   			this->_size = array._size;
   			if (this->_size > 0) {
				this->_array = new T[this->_size];
			for (unsigned int i = 0; i < this->_size; i++)
				this->_array[i] = array._array[i];
 			} else {
				this->_array = NULL;
			}
		return (*this);
		}
		T &operator[]( unsigned int index ){
			if (index >= this->_size){
				std::cout << "index: " << index << std::endl;
				throw Array<T>::InvalidIndexException();
			}
			return (this->_array[index]);
		}

		const T &operator[](unsigned int index) const {
			if (index >= this->_size) {
				throw InvalidIndexException();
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

template< typename T>
const char	*Array<T>::InvalidIndexException::what() const throw()
{
	return ("Error: Invalid index");
}
