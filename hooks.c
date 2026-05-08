/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 15:18:36 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/12 10:14:19 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

int	handle_projection_and_zoom(int keycode, t_fdf *fdf)
{
	if (keycode == KEY_P)
	{
		fdf->projection = !fdf->projection;
		draw_map(fdf);
	}
	else if (keycode == KEY_PLUS)
	{
		fdf->scale += 2;
		draw_map(fdf);
	}
	else if (keycode == KEY_MINUS)
	{
		if (fdf->scale > 2)
			fdf->scale -= 2;
		draw_map(fdf);
	}
	return (0);
}

int	handle_translation(int keycode, t_fdf *fdf)
{
	if (keycode == KEY_LEFT)
		fdf->x_offset -= 20;
	else if (keycode == KEY_RIGHT)
		fdf->x_offset += 20;
	else if (keycode == KEY_UP)
		fdf->y_offset -= 20;
	else if (keycode == KEY_DOWN)
		fdf->y_offset += 20;
	else
		return (0);
	draw_map(fdf);
	return (0);
}

int	handle_key(int keycode, t_fdf *fdf)
{
	if (keycode == KEY_ESC)
		mlx_loop_end(fdf->mlx);
	else
	{
		handle_projection_and_zoom(keycode, fdf);
		handle_translation(keycode, fdf);
		handle_rotation(keycode, fdf);
	}
	return (0);
}

int	handle_close(void *param)
{
	t_fdf	*fdf;

	fdf = (t_fdf *)param;
	mlx_loop_end(fdf->mlx);
	return (0);
}
