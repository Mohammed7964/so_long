/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_map_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 17:00:36 by mel-badd          #+#    #+#             */
/*   Updated: 2025/03/04 23:54:30 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/get_next_line.h"
#include "../includes/so_long_bonus.h"
#include "../includes/ft_printf.h"

int	read_and_check_lines(int fd, char **str)
{
	char	*last_line;

	last_line = read_lines(fd, str);
	if (!last_line)
	{
		free(last_line);
		ft_error("the map is empty");
	}
	return (check_line(last_line));
}

int	valide_size(char *av, char **str)
{
	int	fd;
	int	result;

	fd = open(av, O_RDONLY);
	if (fd == -1)
		ft_error("Error opening file");
	result = read_and_check_lines(fd, str);
	close(fd);
	return (result);
}

static int	process_map(char *av, t_program *game, char **str)
{
	if (!valide_size(av, str))
	{
		free(*str);
		exit(1);
	}
	game->map.map = ft_split(*str, '\n');
	if (!game->map.map)
	{
		free(*str);
		return (0);
	}
	return (1);
}

void	*parsing(char *av, t_program *game)
{
	char	*str;
	int		rows;
	int		cols;

	str = NULL;
	rows = 0;
	process_map(av, game, &str);
	while (game->map.map[rows])
	{
		cols = ft_strlen(game->map.map[rows]);
		rows++;
	}
	game->map.row = rows;
	game->map.col = cols;
	if (!check_size(&game->map))
	{
		free(str);
		ft_error("map is invalid!\n");
	}
	invalid_path(&game->map);
	free(str);
	return (game);
}
