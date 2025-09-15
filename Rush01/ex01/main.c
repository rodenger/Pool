/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 11:28:55 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/24 11:54:37 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int		solver(int **board, int *input, int pos);

void	put_board(int **board)
{
	int		i;
	int		j;
	char	c;

	i = -1;
	while (++i < 4)
	{
		j = -1;
		while (++j < 4)
		{
			c = board[i][j] + '0';
			write(1, &c, 1);
			if (j != 3)
				write(1, " ", 1);
		}
		write(1, "\n", 1);
	}
}

int	check_input(char *str, int *input)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		if (i % 2 == 0 && (str[i] >= '1' && str[i] <= '4'))
		{
			input[j] = str[i] - '0';
			i++;
			j++;
		}
		else if (i % 2 != 0 && str[i] == ' ')
			i++;
		else
			return (1);
	}
	if (i != 31 || j != 16)
		return (1);
	return (0);
}

int	**alloc_board(void)
{
	int	**arr;
	int	i;
	int	j;

	arr = malloc(4 * sizeof(int *));
	i = -1;
	while (++i < 4)
		arr[i] = malloc(4 * sizeof(int));
	i = -1;
	while (++i < 4)
	{
		j = -1;
		while (++j < 4)
		{
			arr[i][j] = 0;
		}
	}
	return (arr);
}

int	main(int ac, char **av)
{
	int	input[16];
	int	**board;

	if (ac != 2 || check_input(av[1], input))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	board = alloc_board();
	if (!(solver(board, input, 0)))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	put_board(board);
	return (0);
}
