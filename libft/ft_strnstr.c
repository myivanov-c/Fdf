/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 16:08:21 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/15 16:23:46 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stddef.h>

char	*ft_strnstr(const char *haystack, const char *needle, size_t n)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (needle[0] == '\0')
	{
		return ((char *)haystack);
	}
	while (haystack[i] != '\0' && i < n)
	{
		if (haystack[i] == needle[0])
		{
			j = 0;
			while (needle[j] != '\0'
				&& i + j < n && haystack[i + j] == needle[j])
				j++;
			if (needle[j] == '\0')
				return ((char *)(haystack + i));
		}
		i++;
	}
	return (NULL);
}

/*int	main(void)
{
	char	haystack[] = "Switzerlan, Geneva";
	char	needle[] = "Ge";
	char	*result;

	result = ft_strnstr(haystack, needle, 20);
	if (!result)
	{
		printf("Nao foi encontrado.\n");
	}
	else
	{
		printf("Encontrado: %s\n", result);
	}
	return (0);
}*/
