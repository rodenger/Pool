/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 18:05:01 by kraghib           #+#    #+#             */
/*   Updated: 2025/09/03 19:55:40 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

void	finder(int *arr, int *line, int i, int col)
{
	int	j;

	j = 0;
	while (j < col)
	{
		if (arr[0] < line[j])
		{
			arr[0] = line[j];
			arr[1] = i;
			arr[2] = j;
		}
		j++;
	}
}

void	print_map(char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			write(1, &map[i][j], 1);
			j++;
		}
		if (map[i + 1])
			write(1, "\n", 1);
		i++;
	}
}

void	init(int **curr, int **prev, int **arr, int *j)
{
	*curr = malloc(1);
	*prev = malloc(1);
	*arr = malloc(3 * sizeof(int));
	(*arr)[0] = 0;
	*j = -1;
}

void	swapper(int **prev, int **curr, int col)
{
	free(*prev);
	*prev = *curr;
	*curr = malloc(col * sizeof(int));
}
