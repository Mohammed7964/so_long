/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 01:25:12 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/08 05:25:24 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long_bonus.h"

void	free_map_copy(char **map)
{
	int		i;

	if (!map)
		return ;
	i = 0;
	while (map[i])
	{
		free(map[i]);
		i++;
	}
	free(map);
}

t_map	dup_map(t_map *map)
{
	t_map	cmap;
	int		i;

	i = 0;
	if (!map || map->row <= 0)
		return ((t_map){0});
	cmap.row = map->row;
	cmap.col = map->col;
	cmap.map = malloc(sizeof(char *) * (cmap.row + 1));
	if (!cmap.map)
		return ((t_map){0});
	while (i < cmap.row)
	{
		cmap.map[i] = ft_strdup(map->map[i]);
		if (!cmap.map[i])
		{
			while (--i >= 0)
				free(cmap.map[i]);
			free(cmap.map);
			return ((t_map){0});
		}
		i++;
	}
	cmap.map[i] = NULL;
	return (cmap);
}

void	flood_fill(t_map *map, int x, int y)
{
	if (x < 0 || y < 0 || x >= map->col || y >= map->row)
		return ;
	if (map->map[y][x] == '1' || map->map[y][x] == 'V'
		|| map->map[y][x] == 'X')
		return ;
	if (map->map[y][x] == 'E')
	{
		map->map[y][x] = 'V';
		return ;
	}
	map->map[y][x] = 'V';
	flood_fill(map, x + 1, y);
	flood_fill(map, x - 1, y);
	flood_fill(map, x, y + 1);
	flood_fill(map, x, y - 1);
}

t_vector	find_p(t_map *map)
{
	t_vector	pos;
	int			i;
	int			j;

	pos.x = 0;
	pos.y = 0;
	if (!map || !map->map)
		return (pos);
	i = 0;
	while (i < map->row)
	{
		j = 0;
		while (j < map->col)
		{
			if (map->map[i][j] == 'P')
			{
				pos.y = i;
				pos.x = j;
				return (pos);
			}
			j++;
		}
		i++;
	}
	return (pos);
}

void	invalid_path(t_map *map)
{
	t_map		cmap;
	t_vector	player;
	int			i;
	int			j;

	player = find_p(map);
	cmap = dup_map(map);
	i = 0;
	flood_fill(&cmap, player.x, player.y);
	while (i < map->row)
	{
		j = 0;
		while (j < map->col)
		{
			if ((map->map[i][j] == 'C' || map->map[i][j] == 'E') &&
				cmap.map[i][j] != 'V')
			{
				free_map_copy(cmap.map);
				ft_error("Invalid Path");
			}
			j++;
		}
		i++;
	}
	free_map_copy(cmap.map);
}
