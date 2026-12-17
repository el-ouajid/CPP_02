/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 15:01:26 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/18 11:24:23 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
    private :
        int     fixed;
        static const int    fract = 8;
    public :
        Fixed();
        Fixed(const Fixed& cpy);
        Fixed& operator=(const Fixed &cpy);
        ~Fixed();
        int     getRawBits() const;
        void    setRawBits(int const raw);
};

#endif