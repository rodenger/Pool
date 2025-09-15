/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 11:20:17 by kraghib           #+#    #+#             */
/*   Updated: 2025/09/03 10:53:57 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

void	solver(char **map, int *arr, char *charset)
{
	int	x;
	int	y;

	if (arr[0])
	{
		x = arr[1] - arr[0] + 1;
		while (x <= arr[1])
		{
			y = arr[2] - arr[0] + 1;
			while (y <= arr[2])
			{
				map[x][y] = charset[2];
				y++;
			}
			x++;
		}
	}
	print_map(map);
	free(arr);
}

int	*gridder(char **map, char c, int row, int col)
{
	int	*prev;
	int	*curr;
	int	i;
	int	j;
	int	*arr;

	init(&curr, &prev, &arr, &j);
	while (++j < row)
	{
		swapper(&prev, &curr, col);
		i = -1;
		while (++(i) < col)
		{
			if (map[j][i] == c)
				curr[i] = 0;
			else if (j == 0 || i == 0)
				curr[i] = 1;
			else
				curr[i] = calc(prev[i], curr[i - 1], prev[i - 1]);
		}
		finder(arr, curr, j, col);
	}
	free(prev);
	free(curr);
	return (arr);
}

void	handler(char *charset, int n, int fd)
{
	char	buff[1000];
	int		*cords;
	char	*map;
	char	**res_map;
	int		*arr;

	map = malloc(1);
	map[0] = 0;
	while (n > 0)
	{
		n = read(fd, buff, 1000);
		if (n == -1)
			write(2, "map error\n", 10);
		else
			map = ft_alloc(buff, map, n);
	}
	cords = parser(charset, map);
	if (!cords || n == -1)
		return (free(map), (void)0);
	res_map = expand_map(map, cords[0]);
	arr = gridder(res_map, charset[1], cords[0], cords[1]);
	solver(res_map, arr, charset);
	free(map);
}

void	looper(int ac, char **av)
{
	int		i;
	int		fd;
	char	char_set[3];

	i = 0;
	while (i < ac)
	{
		fd = open(av[i], O_RDONLY);
		if (fd == -1)
			write(2, "map error\n", 10);
		else
		{
			handler(char_set, 1, fd);
			close(fd);
		}
		if (i < (ac - 1))
			write(1, "\n", 1);
		i++;
	}
}

int	main(int ac, char **av)
{
	char	char_set[3];

	if (ac == 1)
		handler(char_set, 1, 0);
	else
		looper(ac - 1, av + 1);
	return (0);
}
