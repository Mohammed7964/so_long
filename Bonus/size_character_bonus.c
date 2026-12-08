/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   size_character_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/20 21:41:27 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/08 04:09:46 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long_bonus.h"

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
				(*p)++;
			else if (cell == 'E')
				(*e)++;
			else if (cell == 'C' || cell == 'X')
				(*c)++;
			j++;
		}
		i++;
	}
}

static int	check_key_elements_while(int p, int e, int c, int x)
{
	return (p == 1 && e == 1 && c > 1 && x >= 0);
}

static void	count_x(t_map *map, int *x)
{
	char	cell;
	int		i;
	int		j;

	i = 0;
	while (i < map->row)
	{
		j = 0;
		while (j < map->col)
		{
			cell = map->map[i][j];
			if (cell == 'X')
				(*x)++;
			j++;
		}
		i++;
	}
}

int	check_size(t_map *map)
{
	int	p;
	int	e;
	int	c;
	int	x;

	p = 0;
	e = 0;
	c = 0;
	x = 0;
	count_x(map, &x);
	count_elements_while(map, &p, &e, &c);
	if (!check_key_elements_while(p, e, c, 1))
	{
		free_map(map);
		ft_error("Invalid size character!");
	}
	return (1);
}
