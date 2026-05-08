/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hex_uppercase.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 18:37:57 by myivanov          #+#    #+#             */
/*   Updated: 2025/05/06 13:34:24 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_hex_uppercase(unsigned int n)
{
	int		count;
	char	*base;
	char	c;

	count = 0;
	base = "0123456789ABCDEF";
	if (n >= 16)
		count += ft_putnbr_hex_uppercase(n / 16);
	c = base[n % 16];
	count++;
	write(1, &c, 1);
	return (count);
}
