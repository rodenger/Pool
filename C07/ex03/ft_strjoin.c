/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 17:13:33 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/24 18:17:21 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ln(char **str, int s)
{
	int	i;
	int	j;
	int	c;

	i = -1;
	c = 0;
	while (str[++i] && i < s)
	{
		j = -1;
		while (str[i][++j])
			c++;
	}
	return (c);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*res;
	int		i;
	int		j;
	int		k;

	k = -1;
	if (size != 0)
	{
		i = 1 + ln(strs, size) + (ln(&sep, 1) * (size - 1));
		res = malloc(i * sizeof(char));
		i = -1;
		while (++i < size)
		{
			j = -1;
			while (strs[i][++j])
				res[++k] = strs[i][j];
			j = -1;
			while (sep[++j] && (i + 1) != size)
				res[++k] = sep[j];
		}
	}
	else
		res = malloc(sizeof(char));
	res[++k] = 0;
	return (res);
}
