/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_helpers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 11:07:09 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/12 11:17:01 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

int	validate_args(int argc)
{
	if (argc != 2)
	{
		ft_printf("Uso: ./fdf <mapa.fdf>\n");
		return (0);
	}
	return (1);
}

int	validate_file(char *filename)
{
	int		fd;
	char	buf[1];

	fd = open(filename, O_RDONLY);
	if (fd < 0 || read(fd, buf, 0) < 0)
	{
		close(fd);
		return (0);
	}
	close(fd);
	return (1);
}

int	setup_fdf(t_fdf *fdf, char *filename)
{
	init_fdf(fdf, filename);
	if (!fdf->map)
	{
		ft_printf("Erro ao carregar mapa.\n");
		return (0);
	}
	if (init_window(fdf))
		return (0);
	draw_map(fdf);
	return (1);
}

void	start_event_loop(t_fdf *fdf)
{
	mlx_key_hook(fdf->win, handle_key, fdf);
	mlx_hook(fdf->win, 17, 0, handle_close, fdf);
	mlx_loop(fdf->mlx);
}

void	cleanup(t_fdf *fdf, char *filename)
{
	if (fdf->img)
	{
		mlx_destroy_image(fdf->mlx, fdf->img);
		fdf->img = NULL;
	}
	if (fdf->win)
		mlx_destroy_window(fdf->mlx, fdf->win);
	if (fdf->mlx)
	{
		mlx_destroy_display(fdf->mlx);
		free(fdf->mlx);
		fdf->mlx = NULL;
	}
	free_map(fdf->map);
	clear_get_next_line_memory(filename);
}
