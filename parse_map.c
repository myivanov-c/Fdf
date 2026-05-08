/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 14:15:07 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/12 11:06:58 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

int	**allocate_matrix(int width, int height)
{
	int	**matrix;
	int	i;

	matrix = malloc(sizeof(int *) * height);
	if (!matrix)
		return (NULL);
	i = 0;
	while (i < height)
	{
		matrix[i] = malloc(sizeof(int) * width);
		if (!matrix[i])
		{
			while (i > 0)
				free(matrix[--i]);
			free(matrix);
			return (NULL);
		}
		i++;
	}
	return (matrix);
}

void	parse_line_into_matrix_row(char *line, int *row_ptr, int width)
{
	char	*trimmed;
	char	**split;

	trimmed = check_and_trim_line(line);
	split = split_and_val_columns(trimmed, width, line);
	free(trimmed);
	fill_row_with_z_values(split, row_ptr, width);
	free_split(split);
}

void	fill_matrix(char *filename, int **matrix, int width)
{
	int		fd;
	char	*line;
	int		row;

	fd = open(filename, O_RDONLY);
	if (fd < 0)
		exit(EXIT_FAILURE);
	row = 0;
	line = get_next_line(fd);
	while (line)
	{
		parse_line_into_matrix_row(line, matrix[row], width);
		free(line);
		row++;
		line = get_next_line(fd);
	}
	close(fd);
}

t_map	*parse_map(char *filename)
{
	t_map	*map;

	map = malloc(sizeof(t_map));
	if (!map)
		return (NULL);
	get_map_dimensions(filename, &map->width, &map->height);
	if (map->width <= 0 || map->height <= 0)
	{
		free(map);
		return (NULL);
	}
	map->matrix = allocate_matrix(map->width, map->height);
	if (!map->matrix)
	{
		free(map);
		return (NULL);
	}
	fill_matrix(filename, map->matrix, map->width);
	return (map);
}
