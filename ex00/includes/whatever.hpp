/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 15:08:32 by lorey             #+#    #+#             */
/*   Updated: 2025/06/16 15:16:29 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

template <typename type>
void swap(type &a, type &b)
{
	type temp = a;
	a = b;
	b = temp;
}

template <typename type>
type max(const type &a, const type &b)
{
	return (a > b ? a : b);
}

template <typename type>
type min(const type &a, const type &b)
{
	return (a < b ? a : b);
}
