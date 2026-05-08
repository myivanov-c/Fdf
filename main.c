/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 15:17:58 by myivanov          #+#    #+#             */
/*   Updated: 2026/02/12 15:55:28 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

static void	init_fdf_values(t_fdf *fdf)
{
	fdf->projection = 0;
	fdf->scale = 30;
	fdf->z_scale = 0;
	fdf->x_offset = 500;
	fdf->y_offset = 200;
	fdf->ag_x = 0.0;
	fdf->ag_y = 0.0;
	fdf->ag_z = 0.0;
}

void	init_fdf(t_fdf *fdf, char *filename)
{
	if (!validate_file(filename))
	{
		fdf->map = NULL;
		return ;
	}
	fdf->map = parse_map(filename);
	if (!fdf->map)
	{
		ft_printf("Erro: ficheiro inválido ou vazio.\n");
		return ;
	}
	init_fdf_values(fdf);
}

int	init_window(t_fdf *fdf)
{
	fdf->mlx = mlx_init();
	if (!fdf->mlx)
	{
		ft_printf("Erro ao inicializar MiniLibX.\n");
		free_map(fdf->map);
		return (1);
	}
	fdf->win = mlx_new_window(fdf->mlx, 1000, 800, "FDF");
	if (!fdf->win)
	{
		ft_printf("Erro ao criar janela.\n");
		free_map(fdf->map);
		free(fdf->mlx);
		return (1);
	}
	return (0);
}

void	clear_get_next_line_memory(char *filename)
{
	int		fd;
	char	*line;

	fd = open(filename, O_RDONLY);
	if (fd < 0)
		return ;
	line = get_next_line(fd);
	while (line)
	{
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
}

int	main(int argc, char **argv)
{
	t_fdf	fdf;

	if (!validate_args(argc))
		return (1);
	ft_bzero(&fdf, sizeof(t_fdf));
	if (!setup_fdf(&fdf, argv[1]))
		return (1);
	start_event_loop(&fdf);
	cleanup(&fdf, argv[1]);
	return (0);
}
