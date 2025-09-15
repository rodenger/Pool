/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/16 09:43:28 by ichtioui          #+#    #+#             */
/*   Updated: 2025/08/17 13:16:42 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rush00(int x, int y)
{
	int	row;
	int	colm;

	colm = 1;
	while (colm <= y)
	{
		row = 1;
		while (row <= x)
		{
			if ((row > 1 && row < x) && (colm > 1 && colm < y))
				ft_putchar(' ');
			else if ((row > 1 && row < x) && (colm == 1 || colm == y))
				ft_putchar('-');
			else if ((row == 1 || row == x) && (colm > 1 && colm < y))
				ft_putchar('|');
			else
				ft_putchar('o');
			row++;
		}
		colm++;
		ft_putchar('\n');
	}
}
