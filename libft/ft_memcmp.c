/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 15:53:47 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/15 16:06:34 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stddef.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*pt1;
	const unsigned char	*pt2;

	pt1 = (const unsigned char *)s1;
	pt2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (pt1[i] != pt2[i])
		{
			return (pt1[i] - pt2[i]);
		}
		i++;
	}
	return (0);
}

/*int	main(void)
{
	char	s1[] = "Bom dia.";
	char	s2[] = "Bom Dia.";
	int	result;

	result  = ft_memcmp(s1, s2, 9);
	printf("%d\n", result);
	return (0);
}*/
