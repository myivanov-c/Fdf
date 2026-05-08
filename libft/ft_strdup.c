/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 17:02:15 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/15 17:11:30 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t		i;
	char		*copy;

	copy = (char *)malloc(ft_strlen(s) + 1);
	if (!copy)
	{
		return (NULL);
	}
	i = 0;
	while (s[i] != '\0')
	{
		copy[i] = s[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

/*int	main(void)
{
	char	*original = "Switzerland, Geneva";
	char	*copy;

	copy = ft_strdup(original);
	if (!copy)
	{
		printf("Erro ao duplicar.\n");
		return (1);
	}
	else
	{
		printf("Origianl: %s\n", original);
		printf("Copia: %s\n", copy);
	}
	free (copy);
	return (0);
}*/
