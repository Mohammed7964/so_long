/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_enemy_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 01:34:21 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/07 22:32:25 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long_bonus.h"

void	count_number_of_enemies(t_program *game)
{
	int	x;
	int	y;

	x = 0;
	game->map.number_of_enemies = 0;
	while (game->map.map[x])
	{
		y = 0;
		while (game->map.map[x][y])
		{
			if (game->map.map[x][y] == ENEMY)
				game->map.number_of_enemies++;
			y++;
		}
		x++;
	}
}

void	get_enemies_positions(t_program *game)
{
	int	x;
	int	y;
	int	i;

	x = 0;
	i = 0;
	game->map.enemy = malloc(sizeof(t_vector) * game->map.number_of_enemies);
	while (game->map.map[x])
	{
		y = 0;
		while (game->map.map[x][y])
		{
			if (game->map.map[x][y] == ENEMY)
			{
				game->map.enemy[i].x = x;
				game->map.enemy[i].y = y;
				i++;
			}
			y++;
		}
		x++;
	}
}

void	enemy_moves_action(t_program *game, int i, int x, int y)
{
	if (game->map.map[x - 1][y] == '0')
	{
		ft_swap(&game->map.map[game->map.enemy[i].x - 1][game->map.enemy[i].y],
			&game->map.map[game->map.enemy[i].x][game->map.enemy[i].y]);
		game->map.enemy[i].x--;
	}
	else if (game->map.map[x + 1][y] == '0')
	{
		ft_swap(&game->map.map[game->map.enemy[i].x + 1][game->map.enemy[i].y],
			&game->map.map[game->map.enemy[i].x][game->map.enemy[i].y]);
		game->map.enemy[i].x++;
	}
	else if (game->map.map[x][y - 1] == '0')
	{
		ft_swap(&game->map.map[game->map.enemy[i].x][game->map.enemy[i].y - 1],
			&game->map.map[game->map.enemy[i].x][game->map.enemy[i].y]);
		game->map.enemy[i].y--;
	}
	else if (game->map.map[x][y + 1] == '0')
	{
		ft_swap(&game->map.map[game->map.enemy[i].x][game->map.enemy[i].y + 1],
			&game->map.map[game->map.enemy[i].x][game->map.enemy[i].y]);
		game->map.enemy[i].y++;
	}
}

void	enemy_moves(t_program *game)
{
	int	i;
	int	x;
	int	y;

	i = 0;
	while (i < game->map.number_of_enemies)
	{
		x = game->map.enemy[i].x;
		y = game->map.enemy[i].y;
		enemy_moves_action(game, i, x, y);
		i++;
	}
}
