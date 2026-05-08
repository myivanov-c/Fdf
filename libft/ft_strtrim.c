/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 17:59:59 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/26 14:34:54 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>
#include "libft.h"

static int	ft_is_in_set(char c, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
		{
			return (1);
		}
		i++;
	}
	return (0);
}

static void	ft_copy_trimmed(char *dest, const char *s, size_t start, size_t end)
{
	size_t	i;

	i = 0;
	while (start < end)
	{
		dest[i] = s[start];
		i++;
		start++;
	}
	dest[i] = '\0';
}

static void	ft_trim(const char *s, const char *set, size_t *start, size_t *end)
{
	*start = 0;
	*end = ft_strlen(s);
	while (s[*start])
	{
		if (ft_is_in_set(s[*start], set))
			(*start)++;
		else
			break ;
	}
	while (*end > *start)
	{
		if (ft_is_in_set(s[*end - 1], set))
			(*end)--;
		else
			break ;
	}
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*trimmed;

	if (!s1 || !set)
		return (NULL);
	ft_trim(s1, set, &start, &end);
	trimmed = (char *)malloc((end - start) + 1);
	if (!trimmed)
		return (NULL);
	ft_copy_trimmed(trimmed, s1, start, end);
	return (trimmed);
}

/*int	main(void)
{
	char	*s1 = "-----tira os hifanes----";
	char	*set = "-";
	char	*trimmed;

	trimmed = ft_strtrim(s1, set);
	if (!trimmed)
	{
		printf("Falha ao alocar memoria.\n");
	}
	else
	{
		printf("%s\n", trimmed);
	}
	free (trimmed);
}*/
