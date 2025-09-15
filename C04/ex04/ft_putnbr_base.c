/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 09:44:52 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/19 20:23:35 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int	base_check(int i, int j, char *base)
{
	if (ft_strlen(base) < 2)
		return (1);
	i = -1;
	while (base[++i])
	{
		if ((base[i] == '+' || base[i] == '-'))
			return (1);
		j = i;
		while (base[++j])
		{
			if (base[j] == base[i])
				return (1);
		}
	}
	return (0);
}

void	put_base(long nbr, char *base)
{
	long	base_len;

	base_len = ft_strlen(base);
	if (nbr > (base_len - 1))
		put_base(nbr / base_len, base);
	write(1, &base[nbr % base_len], 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long int	nb;

	if ((base_check(-1, 0, base)))
		return ;
	nb = (long int)nbr;
	if (nb < 0)
	{
		write(1, "-", 1);
		nb *= -1;
	}
	put_base(nb, base);
}
