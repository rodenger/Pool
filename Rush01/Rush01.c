/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 18:19:42 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/24 14:58:51 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_line(int *line, int view)
{
	int	max;
	int	count;
	int	i;

	count = 0;
	max = 0;
	i = 0;
	while (i < 4)
	{
		if (line[i] > max)
		{
			max = line[i];
			count++;
		}
		i++;
	}
	return (!(count == view));
}

int	chack_final_board(int col, int row, int **board, int *input)
{
	int	ch1[4];
	int	ch2[4];

	row = -1;
	while (++col < 4)
	{
		while (++row < 4)
			ch1[row] = board[row][col];
		while (--row >= 0)
			ch2[4 - 1 - row] = board[row][col];
		if (check_line(ch1, input[col]) || check_line(ch2, input[col + 4]))
			return (0);
	}
	col = -1;
	while (++row < 4)
	{
		while (++col < 4)
			ch1[col] = board[row][col];
		while (--col >= 0)
			ch2[4 - 1 - col] = board[row][col];
		if (check_line(ch1, input[row + 8]) || check_line(ch2, input[row + 12]))
			return (0);
	}
	return (1);
}

int	check_placement(int **board, int row, int col)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (i != col && (board[row][col] == board[row][i]))
		{
			return (0);
		}
		if (i != row && (board[row][col] == board[i][col]))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

int	solver(int **board, int *input, int pos)
{
	int	row;
	int	col;
	int	i;

	if (pos == 16)
	{
		if (chack_final_board(-1, -1, board, input))
			return (1);
		return (0);
	}
	row = pos / 4;
	col = pos % 4;
	i = 1;
	while (i <= 4)
	{
		board[row][col] = i;
		if (check_placement(board, row, col))
		{
			if (solver(board, input, pos + 1))
				return (1);
		}
		board[row][col] = 0;
		i++;
	}
	return (0);
}
