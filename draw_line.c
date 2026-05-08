/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_line.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 15:24:00 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/12 11:48:14 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	my_mlx_pixel_put(t_fdf *fdf, int x, int y, int color)
{
	char	*dst;

	if (x < 0 || x >= 1000 || y < 0 || y >= 800)
		return ;
	dst = fdf->img_addr + (y * fdf->line_len + x * (fdf->bpp / 8));
	*(unsigned int *)dst = color;
}

static void	draw_line_bresenham(t_point a, t_point b, t_fdf *fdf, t_line line)
{
	while (1)
	{
		my_mlx_pixel_put(fdf, a.x, a.y, a.color);
		if (a.x == b.x && a.y == b.y)
			break ;
		line.e2 = 2 * line.err;
		if (line.e2 > -line.dy)
		{
			line.err -= line.dy;
			a.x += line.sx;
		}
		if (line.e2 < line.dx)
		{
			line.err += line.dx;
			a.y += line.sy;
		}
	}
}

static int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

void	draw_line(t_point a, t_point b, t_fdf *fdf)
{
	t_line	line;

	line.dx = ft_abs(b.x - a.x);
	line.dy = ft_abs(b.y - a.y);
	if (a.x < b.x)
		line.sx = 1;
	else
		line.sx = -1;
	if (a.y < b.y)
		line.sy = 1;
	else
		line.sy = -1;
	line.err = line.dx - line.dy;
	draw_line_bresenham(a, b, fdf, line);
}
