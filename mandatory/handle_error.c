/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_error.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/21 20:53:47 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/07 22:20:57 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"
#include "../includes/ft_printf.h"

void	ft_error(char *error)
{
	int	i;

	i = 3;
	while (i <= OPEN_MAX)
	{
		close(i);
		i++;
	}
	if (!error)
	{
		return ;
		exit(1);
	}
	write(2, "Error:\n", 7);
	write(2, error, ft_strlen(error));
	exit(1);
}

void	ft_free1(t_program *game, char *msg)
{
	int	i;

	i = 0;
	while (game->map.map[i])
		free(game->map.map[i++]);
	free(game->map.map);
	mlx_destroy_window(game->mlx, game->win_ptr);
	if (ft_strcmp(msg, "BRAVO!") == 0)
		ft_printf("\n%s%s%s\n", GREEN,
			"⊱ ──────────────── {.⋅ ✯ BRAVO! ✯ ⋅.} ───────────────── ⊰", END);
	else
		ft_printf("\n%s%s%s\n", RED, msg, END);
	exit(EXIT_SUCCESS);
}
