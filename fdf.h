/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fdf.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 12:23:49 by myivanov          #+#    #+#             */
/*   Updated: 2025/12/14 12:48:31 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FDF_H
# define FDF_H

# include <math.h>
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>
# include <fcntl.h>
# include "./libft/libft.h"
# include "minilibx/mlx.h"

# define KEY_ESC 65307
# define KEY_LEFT 65361
# define KEY_RIGHT 65363
# define KEY_UP 65362
# define KEY_DOWN 65364
# define KEY_PLUS 61     // '+'
# define KEY_MINUS 45     // '-'
# define KEY_P 112    // 'p'
# define KEY_R 114    // 'r'
# define KEY_A 97    // gira em torno de Y-
# define KEY_D 100   // gira em torno de Y+
# define KEY_W 119   // gira em torno de X-
# define KEY_S 115   // gira em torno de X+
# define KEY_Q 113   // gira em torno de Z-
# define KEY_E 101   // gira em torno de Z+

typedef struct s_map
{
	int	**matrix;
	int	width;
	int	height;
}		t_map;

typedef struct s_fdf
{
	void	*mlx;
	void	*win;
	t_map	*map;
	void	*img;
	char	*img_addr;
	int		bpp;
	int		line_len;
	int		endian;
	int		scale;
	int		z_scale;
	int		projection;
	int		x_offset;
	int		y_offset;
	double	ag_x;
	double	ag_y;
	double	ag_z;
}	t_fdf;

typedef struct s_point
{
	int	x;
	int	y;
	int	z;
	int	color;
}	t_point;

typedef struct s_coords
{
	int	x1;
	int	y1;
	int	x2;
	int	y2;
}	t_coords;

typedef struct s_line
{
	int	dx;
	int	dy;
	int	sx;
	int	sy;
	int	err;
	int	e2;
}		t_line;

t_map	*parse_map(char *filename);
int		count_words_split(char *line);
void	get_map_dimensions(char *filename, int *width, int *height);
void	free_split(char **split);
int		**allocate_matrix(int width, int height);
void	parse_line_into_matrix_row(char *line, int *row_ptr, int width);
void	fill_matrix(char *filename, int **matrix, int width);
void	free_matrix(int **matrix, int height);
void	free_map(t_map *map);
char	*check_and_trim_line(char *line);
char	**split_and_val_columns(char *trimmed, int exp_width, char *org_line);
void	fill_row_with_z_values(char **split, int *row_ptr, int width);
//hooks
int		handle_key(int keycode, t_fdf *fdf);
int		handle_translation(int keycode, t_fdf *fdf);
int		handle_projection_and_zoom(int keycode, t_fdf *fdf);
int		handle_close(void *param);
//draw
void	draw_line(t_point a, t_point b, t_fdf *fdf);
void	draw_grid(t_fdf *fdf);
void	draw_map(t_fdf *fdf);
void	my_mlx_pixel_put(t_fdf *fdf, int x, int y, int color);
int		handle_rotation(int keycode, t_fdf *fdf);
void	rotate_point(t_point *p, double ag_x, double ag_y, double ag_z);
int		get_color(int z);
void	project_iso(t_point *p, t_fdf *fdf);
void	project_parallel(t_point *p, t_fdf *fdf);
void	init_image(t_fdf *fdf);
void	draw_horizontal_segment(int row, int col, t_fdf *fdf);
void	draw_vertical_segment(int row, int col, t_fdf *fdf);
void	draw_segment(t_coords c, t_fdf *fdf);
//main
int		init_window(t_fdf *fdf);
void	clear_get_next_line_memory(char *filename);
void	cleanup(t_fdf *fdf, char *filename);
void	start_event_loop(t_fdf *fdf);
int		setup_fdf(t_fdf *fdf, char *filename);
int		validate_args(int argc);
void	init_fdf(t_fdf *fdf, char *filename);
int		validate_file(char *filename);
#endif
