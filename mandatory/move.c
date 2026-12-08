/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 10:33:10 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/08 05:30:49 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"
#include "../includes/ft_printf.h"

void	ft_swap_1(char *a, char *b)
{
	char	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void	move_up(t_program *game)
{
	if (game->map.map[game->map.player.x - 1][game->map.player.y] == '0')
	{
		ft_swap_1(&game->map.map[game->map.player.x - 1][game->map.player.y],
			&game->map.map[game->map.player.x][game->map.player.y]);
		game->map.player.x--;
		ft_printf("[%sMOVED UP%s] - [%sCOUNT%s] > %d\n", RED, END, YELLOW, END,
			++game->mv_count);
	}
	else if (game->map.map[game->map.player.x - 1][game->map.player.y] == 'C')
	{
		game->map.collectibles--;
		game->map.map[game->map.player.x][game->map.player.y] = '0';
		game->map.map[game->map.player.x - 1][game->map.player.y] = 'P';
		game->map.player.x--;
	}
	else if (game->map.map[game->map.player.x - 1][game->map.player.y] == 'E'
		&& !game->map.collectibles)
	{
		ft_printf("[%sMOVED UP%s] - [%sCOUNT%s] > %d\n", RED, END, \
		YELLOW, END, ++game->mv_count);
		ft_free1(game, "BRAVO!");
	}
}

void	move_down(t_program *game)
{
	if (game->map.map[game->map.player.x + 1][game->map.player.y] == '0')
	{
		ft_swap_1(&game->map.map[game->map.player.x + 1][game->map.player.y],
			&game->map.map[game->map.player.x][game->map.player.y]);
		game->map.player.x++;
		ft_printf("[%sMOVED DOWN%s] - [%sCOUNT%s] > %d\n", RED, END, \
		YELLOW, END, ++game->mv_count);
	}
	else if (game->map.map[game->map.player.x + 1][game->map.player.y] == 'C')
	{
		game->map.collectibles--;
		game->map.map[game->map.player.x][game->map.player.y] = '0';
		game->map.map[game->map.player.x + 1][game->map.player.y] = 'P';
		game->map.player.x++;
	}
	else if (game->map.map[game->map.player.x + 1][game->map.player.y] == 'E'
		&& !game->map.collectibles)
	{
		ft_printf("[%sMOVED DOWN%s] - [%sCOUNT%s] > %d\n", RED, END, \
		YELLOW, END, ++game->mv_count);
		ft_free1(game, "BRAVO!");
	}
}

void	move_left(t_program *game)
{
	if (game->map.map[game->map.player.x][game->map.player.y - 1] == '0')
	{
		ft_swap_1(&game->map.map[game->map.player.x][game->map.player.y - 1],
			&game->map.map[game->map.player.x][game->map.player.y]);
		game->map.player.y--;
		ft_printf("[%sMOVED LEFT%s] - [%sCOUNT%s] > %d\n", RED, END, \
		YELLOW, END, ++game->mv_count);
	}
	else if (game->map.map[game->map.player.x][game->map.player.y - 1] == 'C')
	{
		game->map.collectibles--;
		game->map.map[game->map.player.x][game->map.player.y] = '0';
		game->map.map[game->map.player.x][game->map.player.y - 1] = 'P';
		game->map.player.y--;
	}
	else if (game->map.map[game->map.player.x][game->map.player.y - 1] == 'E'
		&& !game->map.collectibles)
	{
		ft_printf("[%sMOVED LEFT%s] - [%sCOUNT%s] > %d\n", RED, END, \
		YELLOW, END, ++game->mv_count);
		ft_free1(game, "BRAVO!");
	}
}

void	move_right(t_program *game)
{
	if (game->map.map[game->map.player.x][game->map.player.y + 1] == '0')
	{
		ft_swap_1(&game->map.map[game->map.player.x][game->map.player.y + 1],
			&game->map.map[game->map.player.x][game->map.player.y]);
		game->map.player.y++;
		ft_printf("[%sMOVED RIGHT%s] - [%sCOUNT%s] > %d\n", RED, END, \
			YELLOW, END, ++game->mv_count);
	}
	else if (game->map.map[game->map.player.x][game->map.player.y + 1] == 'C')
	{
		game->map.collectibles--;
		game->map.map[game->map.player.x][game->map.player.y] = '0';
		game->map.map[game->map.player.x][game->map.player.y + 1] = 'P';
		game->map.player.y++;
	}
	else if (game->map.map[game->map.player.x][game->map.player.y + 1] == 'E'
		&& !game->map.collectibles)
	{
		ft_printf("[%sMOVED RIGHT%s] - [%sCOUNT%s] > %d\n", RED, END, \
		YELLOW, END, ++game->mv_count);
		ft_free1(game, "BRAVO!");
	}
}
