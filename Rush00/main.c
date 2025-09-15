/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 11:25:40 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/17 11:39:32 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	rush00(int x, int y);
void	rush01(int x, int y);
void	rush02(int x, int y);
void	rush03(int x, int y);
void	rush04(int x, int y);

int	ft_atoi(char *str)
{
	int		i;
	long	result;
	int		rtrn;

	i = 0;
	result = 0;
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (-1);
		result = result * 10 + (str[i] - '0');
		if (result > 2147483647)
			return (-1);
		i++;
	}
	rtrn = result;
	return (rtrn);
}

void	help(void)
{
	write(1,
		"usage: ./rush [x] [y] [rush_num]\nx/y positive int\nrush_num (0-4)",
		64);
	return ;
}

int	rusher(int x, int y, int r)
{
	if (r == 0)
		rush00(x, y);
	else if (r == 1)
		rush01(x, y);
	else if (r == 2)
		rush02(x, y);
	else if (r == 3)
		rush03(x, y);
	else if (r == 4)
		rush04(x, y);
	else
	{
		help();
		return (1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int	x;
	int	y;
	int	r;
	int	check;

	if (argc != 4)
	{
		help();
		return (1);
	}
	x = ft_atoi(argv[1]);
	y = ft_atoi(argv[2]);
	r = ft_atoi(argv[3]);
	if (x < 0 || y < 0 || r < 0)
	{
		help();
		return (1);
	}
	else if (x == 0 || y == 0)
		return (0);
	check = rusher(x, y, r);
	if (check == 1)
		return (1);
	return (0);
}
