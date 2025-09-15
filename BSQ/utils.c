/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:02:23 by kraghib           #+#    #+#             */
/*   Updated: 2025/09/02 14:14:29 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

char	**expand_map(char *map, int row)
{
	char	**res_map;
	int		i;
	int		j;

	while (*map != '\n')
		map++;
	map++;
	res_map = malloc((row + 1) * sizeof(char *));
	i = 0;
	j = 0;
	while (map[i])
	{
		if (i == 0 || map[i - 1] == '\n')
		{
			if (map[i - 1] == '\n')
				map[i - 1] = 0;
			res_map[j] = &map[i];
			j++;
		}
		i++;
	}
	res_map[j] = 0;
	return (res_map);
}

char	*cheack_header(char *map)
{
	int	i;
	int	j;

	while ((*map >= '0' && *map <= '9'))
		map++;
	if (!(map[0] >= 32 && map[0] <= 126) || !(map[1] >= 32 && map[1] <= 126)
		|| !(map[2] >= 32 && map[2] <= 126) || map[3] != '\n')
		return (NULL);
	if (map[4] == '\n' && map[4] == '\0')
		return (NULL);
	i = 0;
	while (i < 3)
	{
		j = i + 1;
		while (j < 3)
		{
			if (map[i] == map[j])
				return (NULL);
			j++;
		}
		i++;
	}
	return (map + 4);
}

int	line_check(char *map, int nb)
{
	int	i;
	int	line;
	int	check;

	i = 0;
	line = 1;
	check = 0;
	while (map[check] != '\n' && map[check])
		check++;
	if (!check)
		return (0);
	map += (check + 1);
	while (map[i])
	{
		while (map[i] && map[i] != '\n')
			i++;
		if (i != check)
			return (0);
		line++;
		map += i + 1;
		i = 0;
	}
	if (line != nb)
		return (0);
	return (check);
}

int	check_map(char *map)
{
	int		i;
	char	arr[4];

	i = 4;
	while ((*map >= '0' && *map <= '9'))
		map++;
	arr[0] = map[0];
	arr[1] = map[1];
	arr[2] = '\n';
	arr[3] = 0;
	while (map[i] && gotcha(map[i], arr))
		i++;
	return (map[i]);
}

int	*parser(char *charset, char *map)
{
	char	*tmp;
	int		*arr;

	arr = malloc(2 * sizeof(int));
	if (!map)
		return (0);
	tmp = cheack_header(map);
	if (!tmp)
		write(2, "map error\n", 10);
	if (!tmp)
		return (0);
	arr[0] = ft_atoi(map);
	arr[1] = line_check(tmp, arr[0]);
	if (!arr[1] || check_map(map))
	{
		write(2, "map error\n", 10);
		return (0);
	}
	charset[0] = *(tmp - 4);
	charset[1] = *(tmp - 3);
	charset[2] = *(tmp - 2);
	return (arr);
}
