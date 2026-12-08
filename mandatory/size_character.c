/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   size_character.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/20 21:41:27 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/07 22:21:23 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

static void	free_map(t_map *map)
{
	int	i;

	i = 0;
	if (!map || !map->map)
		return ;
	while (i < map->row)
	{
		free(map->map[i]);
		i++;
	}
	free(map->map);
}

static void	count_elements_while(t_map *map, int *p, int *e, int *c)
{
	int		i;
	int		j;
	char	cell;

	i = 0;
	while (i < map->row)
	{
		j = 0;
		while (j < map->col)
		{
			cell = map->map[i][j];
			if (cell == 'P')
			{
				(*p)++;
				map->player.x = j;
				map->player.y = i;
			}
			else if (cell == 'E')
				(*e)++;
			else if (cell == 'C')
				(*c)++;
			j++;
		}
		i++;
	}
}

static int	check_key_elements_while(int p, int e, int c)
{
	return (p == 1 && e == 1 && c > 0);
}

int	check_size(t_map *map)
{
	int	p;
	int	e;
	int	c;

	p = 0;
	e = 0;
	c = 0;
	count_elements_while(map, &p, &e, &c);
	if (!check_key_elements_while(p, e, c))
	{
		free_map(map);
		ft_error("Invalid size character!");
	}
	return (1);
}
