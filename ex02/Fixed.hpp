/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 15:50:36 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/23 15:45:12 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    private :
        int fixed;
        static const int fract = 8;
    public :
        Fixed();
        Fixed(const int param);
        Fixed(const float param);
        Fixed(Fixed const& cpy);
        Fixed& operator=(Fixed const& cpy);
        ~Fixed();
        
        int	getRawBits() const;
		void setRawBits(int const raw);
        
		float toFloat() const;
		int toInt() const;
        
        Fixed operator+(Fixed const& cpy) const;
        Fixed operator-(Fixed const& cpy) const;
        Fixed operator*(Fixed const& cpy) const;
        Fixed operator/(Fixed const& cpy) const;
        
        bool operator>(Fixed const& cpy) const;
        bool operator>=(Fixed const& cpy) const;
        bool operator<(Fixed const& cpy) const;
        bool operator<=(Fixed const& cpy) const;
        bool operator==(Fixed const& cpy) const;
        bool operator!=(Fixed const& cpy) const;
        
        Fixed& operator++();
        Fixed operator++(int);
        Fixed& operator--();
        Fixed operator--(int);
        
        static Fixed& min(Fixed& a, Fixed& b);
        static Fixed const& min(Fixed const& a, Fixed const& b);
        static Fixed& max(Fixed& a, Fixed& b);
        static Fixed const& max(Fixed const& a, Fixed const& b);
};

std::ostream& operator<<(std::ostream& os, Fixed const& val);

#endif