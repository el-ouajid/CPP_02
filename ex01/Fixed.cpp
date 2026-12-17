/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:42:17 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/23 16:04:16 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed()
{
    fixed = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int const param)
{
    std::cout << "Int constructor called" << std::endl;
    fixed = param << fract;
}

Fixed::Fixed(float const param)
{
    std::cout << "Float constructor called" << std::endl;
    fixed = roundf(param * (1 << fract));
}

Fixed::Fixed(Fixed const& cpy)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = cpy;
}

Fixed& Fixed::operator=(Fixed const& cpy)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &cpy)
        fixed = cpy.getRawBits();
    return (*this);
}

Fixed::~Fixed()
{
    std::cout << "destructor called" << std::endl;
}

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called" << std::endl;
    return (fixed);
}

void    Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function called" << std::endl;
    fixed = raw;
}

float Fixed::toFloat() const
{
    return (static_cast<float>(fixed) / (1 << 8));
}

int Fixed::toInt() const
{
    return (fixed >> fract);
}

std::ostream& operator<<(std::ostream& os, Fixed const& value)
{
	os << value.toFloat();
	return (os);
}