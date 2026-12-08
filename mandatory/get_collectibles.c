/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_collectibles.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/21 20:49:23 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/01 00:16:37 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	get_collectibles(t_program *game)
{
	int	row;
	int	col;

	row = 0;
	while (game->map.map[row] != NULL)
	{
		col = 0;
		while (game->map.map[row][col] != '\0')
		{
			if (game->map.map[row][col] == 'C')
				game->map.collectibles++;
			col++;
		}
		row++;
	}
}
