/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 15:43:24 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/15 15:52:36 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	i = 0;
	ptr = (unsigned char *)s;
	while (i < n)
	{
		if (ptr[i] == (unsigned char)c)
		{
			return ((void *)&ptr[i]);
		}
		i++;
	}
	return (NULL);
}

/*int	main(void)
{
	char	s[] = "Encontra Xavier";
	char	*result;

	result = ft_memchr(s, 'q', 20);
	if (!result)
	{
		printf("Nao encontrado.\n");
	}
	else
	{
		printf("Encontrado: %s\n", result);
	}
	return (0);

}*/
