/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 04:36:29 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/13 06:17:57 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	put(char *arr, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		write (1, &arr[i], 1);
		i++;
	}
}

void	fun(char *min, char *max, int n)
{
	int	i;
	int	pos;

	while (min[0] != max[0])
	{
		pos = n - 1;
		while (min[pos] == max[pos])
		{
			pos--;
		}
		min[pos]++;
		i = 1;
		while ((pos + 1) < n)
		{
			min[(pos + 1)] = min[(pos + 1) - i] + i;
			pos++;
			i++;
		}
		write (1, ", ", 2);
		put(min, n);
	}
}

void	ft_print_combn(int n)
{
	int		i;
	char	min[10];
	char	max[10];

	if (n < 0 || n > 9)
		return ;
	i = 0;
	while (i < n)
	{
		min[i] = i + '0';
		max[i] = (10 - n) + i + '0';
		i++;
	}
	put(min, n);
	fun(min, max, n);
}
