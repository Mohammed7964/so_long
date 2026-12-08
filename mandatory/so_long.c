/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 16:59:01 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/08 05:29:00 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"
#include "../includes/ft_printf.h"

int	main(int ac, char **av)
{
	t_program	game;

	if (ac == 2)
	{
		if (!name_file(av[1]))
			ft_error("invalid file name");
		parsing(av[1], &game);
		get_collectibles(&game);
		get_player_position(&game);
		game.mlx = mlx_init();
		if (!game.mlx)
			free(game.mlx);
		format(av[1], game);
		free(&game);
	}
	else
		ft_error("invalid arguments");
}
