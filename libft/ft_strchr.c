/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 14:39:58 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/15 14:49:03 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	if ((char)c == '\0')
	{
		return ((char *)&s[i]);
	}
	return (NULL);
}

/*int	main(void)
{
	char	s[] = "Alemanha";
	char	*result;

	result = ft_strchr(s, 'e');
	if (!result)
	{
		printf("Caracter nao encontrado.\n");
	}
	else
	{
		printf("%s\n", result);
	}
	return (0);
}*/	
