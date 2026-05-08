/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 16:31:38 by myivanov          #+#    #+#             */
/*   Updated: 2025/04/15 16:49:45 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stddef.h>

static void	ft_skip_space(const char *str, size_t *i)
{
	while (str[*i] == '\n' || str[*i] == '\t' || str[*i] == '\v'
		|| str[*i] == '\r' || str[*i] == '\f' || str[*i] == ' ')
	{
		(*i)++;
	}
}

static int	ft_count_minus(const char *str, size_t *i)
{
	int	count_minus;

	count_minus = 0;
	while (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
		{
			count_minus++;
		}
		(*i)++;
		if (str[*i] == '+' || str[*i] == '-')
		{
			return (0);
		}
	}
	return (count_minus);
}

int	ft_atoi(const char *str)
{
	size_t	i;
	int		count_minus;
	int		result;

	i = 0;
	result = 0;
	ft_skip_space(str, &i);
	count_minus = ft_count_minus(str, &i);
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = (result * 10) + (str[i] - '0');
		i++;
	}
	if (count_minus == 1)
	{
		return (-result);
	}
	return (result);
}

/*int	main(void)
{
	char	str[] = "        +-143512as";
	int	result;

	result = ft_atoi(str);
	printf("%d\n", result);
	return (0);
}*/
