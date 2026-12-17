/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 15:59:08 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/23 16:01:11 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{   
	fixed = 0;
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int param)
{
	fixed = param << fract;
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float param)
{
	fixed = roundf(param * (1 << fract));
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(Fixed const& cpy)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = cpy;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

void Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
	fixed = raw;
}

int Fixed::getRawBits() const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (fixed);
}

float Fixed::toFloat() const
{
	return (static_cast<float>(fixed) / (1 << fract));
}

int	Fixed::toInt() const
{
	return (fixed >> fract);
}

Fixed& Fixed::operator=(Fixed const& cpy)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &cpy)
		fixed = cpy.getRawBits();
	return (*this);
}

Fixed Fixed::operator+(Fixed const& cpy) const
{
	Fixed res;
	
	res = fixed + cpy.fixed;
	return (res);
}

Fixed Fixed::operator-(Fixed const& cpy) const
{
	Fixed res;
	
	res = fixed - cpy.fixed;
	return (res);
}

Fixed Fixed::operator*(Fixed const& cpy) const
{
	Fixed res;
	
	long tmp = static_cast<long>(fixed) * cpy.fixed;
	res.fixed = tmp >> fract;
	return (res);
}

Fixed Fixed::operator/(Fixed const& cpy) const
{
	Fixed res;
	long tmp = static_cast<long>(fixed) << fract;
	res.fixed = tmp / cpy.fixed;
	return (res);
}

bool Fixed::operator==(Fixed const& cpy) const
{
	return (fixed == cpy.getRawBits());
}

bool Fixed::operator!=(Fixed const& cpy) const
{
	return (fixed != cpy.getRawBits());
}

bool Fixed::operator>(Fixed const& cpy) const
{
	return (fixed > cpy.getRawBits());
}

bool Fixed::operator>=(Fixed const& cpy) const
{
	return (fixed >= cpy.getRawBits());
}

bool Fixed::operator<(Fixed const& cpy) const
{
	return (fixed < cpy.getRawBits());
}

bool Fixed::operator<=(Fixed const& cpy) const
{
	return (fixed <= cpy.getRawBits());
}

Fixed& Fixed::operator++()
{
	fixed++;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed tmp(*this);
	fixed++;
	return (tmp);
}

Fixed& Fixed::operator--()
{
	fixed--;
	return (*this);
}

Fixed Fixed::operator--(int)
{
	Fixed tmp(*this);
	fixed--;
	return (tmp);
}

std::ostream& operator<<(std::ostream& os, Fixed const& val)
{
	os << val.toFloat();
	return (os);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	if (a.fixed < b.fixed)
		return (a);
	return (b);
}

Fixed const& Fixed::min(Fixed const& a, Fixed const& b)
{
	if (a.fixed < b.fixed)
		return (a);
	return (b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	if (a.fixed > b.fixed)
		return (a);
	return (b);
}

Fixed const& Fixed::max(Fixed const& a, Fixed const& b)
{
	if (a.fixed > b.fixed)
		return (a);
	return (b);
}