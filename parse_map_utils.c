/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 12:14:05 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/12 10:42:50 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

int	count_words_split(char *line)
{
	char	**split;
	char	*trimmed;
	int		count;
	int		i;

	count = 0;
	trimmed = ft_strtrim(line, " \t\r\n");
	if (!trimmed)
		return (0);
	split = ft_split(trimmed, ' ');
	free(trimmed);
	if (!split)
		return (0);
	i = 0;
	while (split[i])
	{
		if (split[i][0] != '\0')
			count++;
		i++;
	}
	free_split(split);
	return (count);
}

void	get_map_dimensions(char *filename, int *width, int *height)
{
	int		fd;
	char	*line;

	fd = open(filename, O_RDONLY);
	if (fd < 0)
		exit(EXIT_FAILURE);
	line = get_next_line(fd);
	if (!line)
	{
		*width = 0;
		*height = 0;
		close(fd);
		return ;
	}
	*height = 0;
	while (line)
	{
		if (*height == 0)
			*width = count_words_split(line);
		(*height)++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
}

void	free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

void	free_matrix(int **matrix, int height)
{
	int	i;

	i = 0;
	while (i < height)
	{
		free(matrix[i]);
		i++;
	}
	free(matrix);
}

void	free_map(t_map *map)
{
	if (!map)
		return ;
	if (map->matrix)
		free_matrix(map->matrix, map->height);
	free(map);
}
