/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 13:18:53 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/18 13:33:37 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

/*static void    ft_lower(unsigned int i, char *c)
{
    (void)i;
    if (*c >= 'a' && *c <= 'z')
    {
        *c = *c - 32;
    }
}*/

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
	{
		return ;
	}
	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

/*int     main(void)
{
    char    s[] = "ASTON MARTIN VANQUISH";

    ft_striteri(s, ft_lower);
    printf("%s\n", s);
    return (0);
}*/
