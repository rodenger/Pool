/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 12:18:05 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/17 13:56:38 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	int	i;
	int	hex;

	i = 0;
	hex = 0;
	while (str[i])
	{
		if (str[i] >= ' ' && str[i] <= '~')
		{
			write(1, &str[i], 1);
		}
		else
		{
			write(1, "\\", 1);
			hex = (unsigned char)str[i];
			write(1, &("0123456789abcdef"[hex / 16]), 1);
			write(1, &("0123456789abcdef"[hex % 16]), 1);
		}
		i++;
	}
}
