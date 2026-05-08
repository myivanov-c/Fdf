/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hex_memory.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 18:21:51 by myivanov          #+#    #+#             */
/*   Updated: 2025/05/06 13:34:22 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_hex_memory(unsigned long long n)
{
	int		count;
	char	*base;
	char	c;

	count = 0;
	base = "0123456789abcdef";
	if (n >= 16)
		count += ft_putnbr_hex_memory(n / 16);
	c = base[n % 16];
	count++;
	write(1, &c, 1);
	return (count);
}
