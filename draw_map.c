/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 15:33:30 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/07 12:13:13 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

static t_point	init_point(int x, int y, int z, t_fdf *fdf)
{
	t_point	p;

	p.x = x * fdf->scale;
	p.y = y * fdf->scale;
	p.z = z;
	p.color = get_color(z);
	rotate_point(&p, fdf->ag_x, fdf->ag_y, fdf->ag_z);
	if (fdf->projection == 0)
		project_iso(&p, fdf);
	else
		project_parallel(&p, fdf);
	p.x += fdf->x_offset;
	p.y += fdf->y_offset;
	return (p);
}

void	draw_segment(t_coords c, t_fdf *fdf)
{
	t_point	a;
	t_point	b;

	a = init_point(c.x1, c.y1, fdf->map->matrix[c.y1][c.x1], fdf);
	b = init_point(c.x2, c.y2, fdf->map->matrix[c.y2][c.x2], fdf);
	draw_line(a, b, fdf);
}

void	draw_map(t_fdf *fdf)
{
	int	row;
	int	col;

	init_image(fdf);
	row = 0;
	while (row < fdf->map->height)
	{
		col = 0;
		while (col < fdf->map->width)
		{
			if (col < fdf->map->width - 1)
				draw_horizontal_segment(row, col, fdf);
			if (row < fdf->map->height - 1)
				draw_vertical_segment(row, col, fdf);
			col++;
		}
		row++;
	}
	mlx_put_image_to_window(fdf->mlx, fdf->win, fdf->img, 0, 0);
}
