/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 10:27:23 by kraghib           #+#    #+#             */
/*   Updated: 2025/09/02 10:05:06 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

char	*ft_alloc(char *buff, char *str, long sz)
{
	char	*new;
	long	i;
	long	j;
	long	len;

	len = (sz + 1) + ft_strlen(str);
	i = 0;
	j = 0;
	new = malloc(len * sizeof(char));
	while (str[i])
	{
		new[i] = str[i];
		i++;
	}
	while (j < sz)
	{
		new[i] = buff[j];
		i++;
		j++;
	}
	new[i] = 0;
	free(str);
	return (new);
}

int	gotcha(char c, char *sep)
{
	int	i;

	i = -1;
	while (sep[++i])
		if (c == sep[i])
			return (1);
	return (0);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_atoi(char *str)
{
	int	sign;
	int	result;

	sign = 1;
	result = 0;
	while ((*str && (*str < 14 && *str > 8)) || *str == 32)
		str++;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	return (result * sign);
}

int	calc(int i, int j, int k)
{
	if (i <= j && i <= k)
		return (i + 1);
	else if (j <= i && j <= k)
		return (j + 1);
	else
		return (k + 1);
}
