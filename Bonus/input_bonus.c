/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 10:34:09 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/08 05:27:39 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long_bonus.h"
#include "../includes/ft_printf.h"

int	ft_input(int key, void *param)
{
	int			j;
	t_program	*game;

	j = 0;
	game = (t_program *)param;
	if (key == ESC_KEY)
		ft_free_esc(game, "WINDOW CLOSED!");
	else if (key == UP_KEY)
		move_up(game, &j);
	else if (key == DOWN_KEY)
		move_down(game, &j);
	else if (key == RIGHT_KEY)
		move_right(game, &j);
	else if (key == LEFT_KEY)
		move_left(game, &j);
	enemy_moves(game);
	mlx_clear_window(game->mlx, game->win_ptr);
	ft_render_images(*game, j);
	return (0);
}
