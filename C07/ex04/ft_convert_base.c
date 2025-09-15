/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 18:18:36 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/25 14:10:31 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		ft_strlen(char *str);
int		ft_atoi_base(char *str, char *base);
int		base_check(int i, int j, char *base);

int	calc_base(long nbr, char *base, char *res, int n)
{
	int	base_len;

	if (nbr < 0)
	{
		res[n] = '-';
		n++;
		nbr *= -1;
	}
	base_len = ft_strlen(base);
	if (nbr > (base_len - 1))
		n = calc_base(nbr / base_len, base, res, n);
	res[n] = base[nbr % base_len];
	return (n + 1);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	n;
	char	*res;

	if (base_check(-1, 0, base_from) || base_check(-1, 0, base_to))
		return (NULL);
	n = ft_atoi_base(nbr, base_from);
	res = malloc(34 * sizeof(char));
	n = calc_base(n, base_to, res, 0);
	res[n] = 0;
	return (res);
}
