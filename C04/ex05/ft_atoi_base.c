/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:18:24 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/25 11:10:17 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

char	*skip(char *str)
{
	while (*str)
	{
		if ((*str < 14 && *str > 8) || *str == 32)
			str++;
		else
			break ;
	}
	return (str);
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

int	find(char *str, char c)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	sign;
	int	i;
	int	result;
	int	base_len;

	if (base_check(-1, 0, base))
		return (0);
	base_len = ft_strlen(base);
	str = skip(str);
	sign = 1;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	i = -1;
	result = 0;
	while (find(base, str[++i]) != -1)
		result = result * base_len + find(base, str[i]);
	return (result * sign);
}

#include <stdio.h>

int	main(void)
{
	printf("%d", ft_atoi_base("ff+", "0123456789abcdef"));
}
