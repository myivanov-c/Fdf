/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 16:51:24 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/19 14:48:08 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <stddef.h>

void	*ft_calloc(size_t count, size_t size)
{
	size_t			i;
	size_t			total;
	void			*ptr;
	unsigned char	*p;

	if (count != 0 && size != 0 && count > (size_t)-1 / size)
		return (NULL);
	total = count * size;
	ptr = malloc(total);
	if (!ptr)
	{
		return (NULL);
	}
	i = 0;
	p = (unsigned char *)ptr;
	while (i < total)
	{
		p[i] = 0;
		i++;
	}
	return (ptr);
}

/*int	main(void)
{
	int	*arr;
	int	i;

	arr = ft_calloc(5, sizeof(int));
	if (!arr)
	{
		printf("Erro na alocacao!\n");
	}
	i = 0;
	while (i < 5)
	{
		printf("arr[%d] = %d\n", i, arr[i]);
		i++;
	}
	free (arr);
	return (0);
}*/
