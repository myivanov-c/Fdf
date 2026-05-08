/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_v_h_seg.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 16:16:56 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/06 16:18:24 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	draw_horizontal_segment(int row, int col, t_fdf *fdf)
{
	t_coords	c;

	c.x1 = col;
	c.y1 = row;
	c.x2 = col + 1;
	c.y2 = row;
	draw_segment(c, fdf);
}

void	draw_vertical_segment(int row, int col, t_fdf *fdf)
{
	t_coords	c;

	c.x1 = col;
	c.y1 = row;
	c.x2 = col;
	c.y2 = row + 1;
	draw_segment(c, fdf);
}
