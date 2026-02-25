/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 16:40:02 by xlebecq           #+#    #+#             */
/*   Updated: 2026/02/25 19:46:35 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <vector>

class Span
{
	private:
		unsigned int		_N;
		std::vector<int>	_v;

	public:
		Span();
		Span(unsigned int const N);
		Span(Span const &copy);
		Span			&operator=(Span const &rhs);
		~Span();
		void			addNumber(int value);
		long long	shortestSpan();
		long long	longestSpan();
};
