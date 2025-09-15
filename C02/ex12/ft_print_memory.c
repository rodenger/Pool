/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 12:18:16 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/26 12:50:53 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	memprint(unsigned long hex)
{
	char	str[16];
	char	*hex_base;
	int		i;

	hex_base = "0123456789abcdef";
	i = 15;
	while (i >= 0)
	{
		str[i] = hex_base[hex % 16];
		hex /= 16;
		i--;
	}
	write(1, str, 16);
}

void	printable(unsigned char *str, unsigned int size, unsigned int j)
{
	int	i;

	i = 0;
	while (i < 16 && j < size)
	{
		if (str[i] >= ' ' && str[i] <= '~')
		{
			write(1, &str[i], 1);
		}
		else
		{
			write(1, ".", 1);
		}
		i++;
		j++;
	}
}

unsigned int	print_hex(unsigned char *ptr, unsigned int j, unsigned int size)
{
	int				l;
	unsigned char	hex;

	l = 0;
	while (l < 16)
	{
		if (j < size)
		{
			hex = ptr[j];
			write(1, &("0123456789abcdef"[hex / 16]), 1);
			write(1, &("0123456789abcdef"[hex % 16]), 1);
		}
		else
		{
			write(1, "  ", 2);
		}
		if ((l % 2) != 0)
		{
			write(1, " ", 1);
		}
		l++;
		j++;
	}
	return (j);
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int	j;
	unsigned int	hex;
	unsigned char	*ptr;

	j = 0;
	ptr = (unsigned char *)addr;
	while (j < size)
	{
		hex = (unsigned long)&ptr[j];
		memprint(hex);
		write(1, ": ", 2);
		j = print_hex(ptr, j, size);
		printable(&ptr[j - 16], size, j - 16);
		write(1, "\n", 1);
	}
	return (addr);
}
