/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 15:08:32 by lorey             #+#    #+#             */
/*   Updated: 2025/06/16 15:52:59 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

// Version for non-const arrays (allows modification)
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

// Version for const arrays (read-only access)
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
