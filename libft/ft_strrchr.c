/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 14:58:11 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/19 13:29:40 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (char)c)
		{
			return ((char *)&s[i]);
		}
		i--;
	}
	return (NULL);
}

/*int	main(void)
{
	char	s[] = "Super Sport";
	char	*result;

	result = ft_strrchr(s, 'u');
	if (!result)
	{
		printf("Caracater nao encontrado.\n");
	}
	else
	{
		printf("%s\n", result);
	}
	return (0);
}*/
