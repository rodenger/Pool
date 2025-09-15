/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 00:49:03 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/13 03:10:59 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void)
{
	int		nb1;
	int		nb2;
	char	tmp;

	nb1 = 0;
	while (nb1 <= 98)
	{
		nb2 = nb1 + 1;
		while (nb2 <= 99)
		{
			tmp = nb1 / 10 + '0';
			write (1, &tmp, 1);
			tmp = nb1 % 10 + '0';
			write (1, &tmp, 1);
			write (1, " ", 1);
			tmp = nb2 / 10 + '0';
			write (1, &tmp, 1);
			tmp = nb2 % 10 + '0';
			write (1, &tmp, 1);
			if (!(nb1 == 98 && nb2 == 99))
				write (1, ", ", 2);
			nb2++;
		}
		nb1++;
	}
}
