/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 18:50:45 by myivanov          #+#    #+#             */
/*   Updated: 2025/05/06 13:34:28 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	char	c;
	int		count;
	long	num;

	count = 0;
	num = (long)n;
	if (num < 0)
	{
		write(1, "-", 1);
		count++;
		num = -num;
	}
	if (num >= 10)
		count += ft_putnbr(num / 10);
	c = (num % 10) + '0';
	count++;
	write(1, &c, 1);
	return (count);
}
