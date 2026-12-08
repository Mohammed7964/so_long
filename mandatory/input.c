/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 10:34:09 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/08 04:18:02 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"
#include "../includes/ft_printf.h"

int	ft_input(int key, void *param)
{
	t_program	*game;

	game = (t_program *)param;
	if (key == ESC_KEY)
		ft_free1(game, "WINDOW CLOSED!");
	else if (key == UP_KEY)
		move_up(game);
	else if (key == DOWN_KEY)
		move_down(game);
	else if (key == RIGHT_KEY)
		move_right(game);
	else if (key == LEFT_KEY)
		move_left(game);
	mlx_clear_window(game->mlx, game->win_ptr);
	ft_render_images(*game);
	return (0);
}
