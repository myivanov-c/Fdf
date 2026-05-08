/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 13:37:11 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/15 13:43:16 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stddef.h>

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	while (n > 0)
	{
		*ptr = 0;
		ptr++;
		n--;
	}
}

/*int	main(void)
{
	char	str[] = "Tudo vai ficar com zeros";
	int	i;

	i = 0;
	ft_bzero(str, 24);
	while (i < 24)
	{
		printf("%d", str[i]);
		i++;
	}
	printf("\n");
	return (0);
}*/
