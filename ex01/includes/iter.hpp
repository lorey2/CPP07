/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 23:59:29 by lorey             #+#    #+#             */
/*   Updated: 2025/11/17 23:59:38 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <cstddef>
template <typename T>
void iter(T *array, size_t length, void (*f)(T &))
{
	if (!array)
		return;
	for (size_t i = 0; i < length; i++)
	{
		f(array[i]);
	}
}

template <typename T>
void iter(const T *array, size_t length, void (*f)(const T &))
{
	if (!array)
		return;
	for (size_t i = 0; i < length; i++)
	{
		f(array[i]);
	}
}
