/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 10:28:00 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/08 04:19:44 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	ft_close(t_program *game)
{
	ft_free1(game, "WINDOW CLOSED!");
	return (0);
}

void	format(char *av, t_program game)
{
	int		height;
	int		width;
	int		fd;
	char	*line;

	fd = open(av, O_RDONLY);
	line = get_next_line(fd);
	height = 0;
	width = ft_strlen(line) - 1;
	while (line)
	{
		free(line);
		line = get_next_line(fd);
		height++;
	}
	close (fd);
	width *= TILE_SIZE;
	height *= TILE_SIZE;
	game.win_ptr = mlx_new_window(game.mlx, width, height, "SO_LONG");
	if (ft_render_images(game) == 0)
		exit (1);
	mlx_hook(game.win_ptr, 2, 0, ft_input, &game);
	mlx_hook(game.win_ptr, 17, 0, ft_close, &game);
	mlx_loop(game.mlx);
}
