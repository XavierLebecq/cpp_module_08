/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 16:51:42 by xlebecq           #+#    #+#             */
/*   Updated: 2026/03/01 17:14:05 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <stdexcept>
#include <limits>
#include <algorithm>

Span::Span()
{
	_N = 0;
}

Span::Span(unsigned int const N)
{
	_N = N;
	_v = std::vector<int>();
}

Span::Span(Span const &copy)
{
	_N = copy._N;
	_v = std::vector<int>(copy._v);
}

Span&	Span::operator=(Span const &rhs)
{
	if (this != &rhs)
	{
		_N = rhs._N;
		_v = std::vector<int>(rhs._v);
	}
	return (*this);
}

Span::~Span(){}

void	Span::addNumber(int value)
{
	if (_v.size() < _N)
		_v.push_back(value);
	else
		throw std::out_of_range("Span is full");
}

long long	Span::shortestSpan()
{
	if (_v.size() < 2)
		throw std::length_error("Span too short (requires at least 2 values)");
	std::vector<int> sorted = std::vector<int>(_v);
    std::sort(sorted.begin(), sorted.end());
	long long to_ret = std::numeric_limits<long long>::max();
	size_t	i = 1;
	while (i < sorted.size())
	{
		long long tmp = static_cast<long long>(sorted[i]) -
			static_cast<long long>(sorted[i - 1]);
		if (tmp < 0)
			tmp = -tmp;
		if (tmp < to_ret)
			to_ret = tmp;
		i++;
	}
	return to_ret;
}

long long	Span::longestSpan()
{
	if (_v.size() < 2)
		throw std::length_error("Span too short (requires at least 2 values)");
	long long	min = *std::min_element(_v.begin(), _v.end());
	long long	max = *std::max_element(_v.begin(), _v.end());
	long long to_ret = max - min;
	if (to_ret < 0)
		to_ret = -to_ret;
	return (to_ret);
}
