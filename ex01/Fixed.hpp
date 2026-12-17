/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:42:29 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/22 15:40:25 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
	private :
		int	fixed;
		static const int	fract = 8;
	public :
		Fixed();
		Fixed(int const param);
		Fixed(float const param);
		Fixed(Fixed const &cpy);
		Fixed& operator=(Fixed const &cpy);
		~Fixed();
		int	getRawBits() const;
		void setRawBits(int const raw);
		float toFloat() const;
		int toInt() const;
};

std::ostream& operator<<(std::ostream& os, Fixed const& value);

#endif