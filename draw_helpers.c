/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_helpers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 11:32:09 by myivanov          #+#    #+#             */
/*   Updated: 2025/08/12 11:04:17 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	project_iso(t_point *p, t_fdf *fdf)
{
	int		prev_x;
	int		prev_y;
	int		scaled_z;

	prev_x = p->x;
	prev_y = p->y;
	scaled_z = p->z * fdf->z_scale;
	p->x = (int)((prev_x - prev_y) * cos(0.523599));
	p->y = (int)((prev_x + prev_y) * sin(0.523599) - scaled_z);
}

int	get_color(int z)
{
	if (z < 0)
		return (0x005f73);
	else if (z == 0)
		return (0xffedd5);
	else if (z > 0 && z <= 10)
		return (0x84a98c);
	else
		return (0x9d4edd);
}

void	project_parallel(t_point *p, t_fdf *fdf)
{
	int	z_scaled;

	z_scaled = p->z * fdf->z_scale;
	p->x = p->x + 0.5 * z_scaled;
	p->y = p->y + 0.5 * z_scaled;
}

void	init_image(t_fdf *fdf)
{
	if (fdf->img)
		mlx_destroy_image(fdf->mlx, fdf->img);
	fdf->img = mlx_new_image(fdf->mlx, 1000, 800);
	fdf->img_addr = mlx_get_data_addr(fdf->img,
			&fdf->bpp, &fdf->line_len, &fdf->endian);
}
