/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_rows_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 15:59:39 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/12 10:41:01 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

char	*check_and_trim_line(char *line)
{
	char	*trimmed;

	trimmed = ft_strtrim(line, " \t\r\n");
	if (!trimmed)
	{
		ft_printf("Erro ao fazer trim da linha.\n");
		exit(EXIT_FAILURE);
	}
	return (trimmed);
}

char	**split_and_val_columns(char *trimmed, int exp_width, char *org_line)
{
	char	**split;
	int		col;
	int		i;

	split = ft_split(trimmed, ' ');
	if (!split)
	{
		ft_printf("Erro ao dividir linha: \"%s\"\n", org_line);
		exit(EXIT_FAILURE);
	}
	col = 0;
	i = 0;
	while (split[i])
	{
		if (split[i][0] != '\0')
			col++;
		i++;
	}
	if (col != exp_width)
	{
		ft_printf("Linha com número incorreto de colunas\n");
		free_split(split);
		exit(EXIT_FAILURE);
	}
	return (split);
}

void	fill_row_with_z_values(char **split, int *row_ptr, int width)
{
	int		col;
	char	**z_and_color;

	col = 0;
	while (col < width)
	{
		z_and_color = ft_split(split[col], ',');
		if (!z_and_color || !z_and_color[0])
		{
			ft_printf("Erro ao dividir valor em z/color:\n");
			free_split(split);
			exit(EXIT_FAILURE);
		}
		row_ptr[col] = ft_atoi(z_and_color[0]);
		free_split(z_and_color);
		col++;
	}
}
