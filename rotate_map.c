/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_map.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 11:51:13 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/12 10:15:11 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

int	handle_rotation(int keycode, t_fdf *fdf)
{
	double	step;

	step = 0.05;
	if (keycode == KEY_W)
		fdf->ag_x += step;
	else if (keycode == KEY_S)
		fdf->ag_x -= step;
	else if (keycode == KEY_A)
		fdf->ag_y += step;
	else if (keycode == KEY_D)
		fdf->ag_y -= step;
	else if (keycode == KEY_Q)
		fdf->ag_z += step;
	else if (keycode == KEY_E)
		fdf->ag_z -= step;
	else
		return (0);
	draw_map(fdf);
	return (0);
}

void	rotate_point(t_point *p, double angle_x, double angle_y, double angle_z)
{
	int	prev_y;
	int	prev_z;
	int	prev_x;

	prev_y = p->y;
	prev_z = p->z;
	p->y = prev_y * cos(angle_x) - prev_z * sin(angle_x);
	p->z = prev_y * sin(angle_x) + prev_z * cos(angle_x);
	prev_x = p->x;
	prev_z = p->z;
	p->x = prev_x * cos(angle_y) + prev_z * sin(angle_y);
	p->z = -prev_x * sin(angle_y) + prev_z * cos(angle_y);
	prev_x = p->x;
	prev_y = p->y;
	p->x = prev_x * cos(angle_z) - prev_y * sin(angle_z);
	p->y = prev_x * sin(angle_z) + prev_y * cos(angle_z);
}
