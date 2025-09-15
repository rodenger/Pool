/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ten_queens_puzzle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 07:42:00 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/30 08:20:28 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_it(int *board)
{
	int		i;
	char	c;

	i = 0;
	while (i < 10)
	{
		c = board[i] + '0';
		write(1, &c, 1);
		i++;
	}
	write(1, "\n", 1);
}

int	valid(int *b, int row, int col)
{
	int	i;

	i = 0;
	while (i < row)
	{
		if (b[i] == col || b[i] - i == col - row || b[i] + i == row + col)
			return (0);
		i++;
	}
	return (1);
}

int	queener(int *board, int row)
{
	int	col;

	if (row == 10)
	{
		print_it(board);
		board[10]++;
		return (board[10]);
	}
	col = 0;
	while (col < 10)
	{
		if (valid(board, row, col))
		{
			board[row] = col;
			queener(board, row + 1);
		}
		col++;
	}
	return (board[10]);
}

int	ft_ten_queens_puzzle(void)
{
	int	board[11];
	int	i;
	int	res;

	i = -1;
	while (++i < 10)
		board[i] = -1;
	board[i] = 0;
	res = queener(board, 0);
	return (res);
}
