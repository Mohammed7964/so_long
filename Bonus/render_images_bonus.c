/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_images_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 10:30:53 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/08 05:17:18 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long_bonus.h"

char	*ft_get_image(char c, int can_exit, int j)
{
	char	*output;

	(void)can_exit;
	output = NULL;
	if (c == WALL)
		output = "textures/wall.xpm";
	if (c == PLAYER)
	{
		if (j == 1 || j == 0)
			output = "textures/right.xpm";
		else if (j == 2)
			output = "textures/left.xpm";
	}
	else if (c == COL)
		output = "textures/cole.xpm";
	else if (c == ENEMY)
		output = "textures/enemy.xpm";
	else if (c == EXIT)
	{
		if (can_exit)
			output = "textures/open.xpm";
		else
			output = "textures/close.xpm";
	}
	return (output);
}

int	render_images_action(t_program *game, int x, int y, int j)
{
	char	*img_path;

	if (game->map.collectibles == 0)
		game->can_exit = 1;
	game->open = mlx_xpm_file_to_image(game->mlx, "textures/open.xpm", \
		&game->img_size, &game->img_size);
	if (!game->open)
		ft_free1(game, "Error:\n Failed to load image");
	img_path = ft_get_image(game->map.map[x][y], game->can_exit, j);
	if (img_path)
	{
		game->img_ptr = mlx_xpm_file_to_image(game->mlx, img_path, \
		&game->img_size, &game->img_size);
		if (!game->img_ptr)
			ft_free1(game, "Error:\n Failed to load image");
		mlx_put_image_to_window(game->mlx, game->win_ptr, \
		game->img_ptr, y * SQUARE, x * SQUARE);
	}
	return (1);
}

int	ft_render_images(t_program game, int j)
{
	int		x;
	int		y;
	char	*mv_count_str;

	x = 0;
	game.img_size = SQUARE;
	while (game.map.map[x])
	{
		y = 0;
		while (game.map.map[x][y] != '\n' && game.map.map[x][y])
		{
			render_images_action(&game, x, y, j);
			y++;
		}
		x++;
	}
	mv_count_str = ft_itoa(game.mv_count);
	mlx_string_put(game.mlx, game.win_ptr,
		5, 5, 0x00BFFF, "Moves :");
	mlx_string_put(game.mlx, game.win_ptr,
		130, 5, 0x00BFFF, mv_count_str);
	free(mv_count_str);
	return (1);
}
