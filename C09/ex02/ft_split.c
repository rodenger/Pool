/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 09:54:20 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/25 14:09:10 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	gotcha(int i, char c, char *sep)
{
	while (sep[++i])
		if (c == sep[i])
			return (1);
	return (0);
}

int	counter(int in, int i, char *str, char *sep)
{
	int	count;

	count = 0;
	while (str[i])
	{
		while (gotcha(-1, str[i], sep) && str[i])
		{
			i++;
			in = 0;
		}
		while (!(gotcha(-1, str[i], sep)) && str[i])
		{
			if (in == 0)
				count++;
			if (in == 0)
				in = 1;
			i++;
		}
	}
	return (count + 1);
}

void	ma9drtch_n7yd_line(int *aloc, int *i)
{
	*aloc = 0;
	*i = 0;
}

char	**ft_split(char *str, char *charset)
{
	char	**res;
	int		i;
	int		aloc;
	int		count;

	res = malloc(counter(0, 0, str, charset) * sizeof(char *));
	ma9drtch_n7yd_line(&aloc, &i);
	while (str[i] && res != NULL)
	{
		count = 0;
		while (gotcha(-1, str[i], charset) && str[i])
			i++;
		while (!(gotcha(-1, str[i++], charset)) && str[i])
			count++;
		res[aloc] = malloc((count + 1) * sizeof(char));
		i -= (count + 1);
		count = 0;
		while (!(gotcha(-1, str[i], charset)) && str[i])
			res[aloc][count++] = str[i++];
		res[aloc][count] = 0;
		if (count)
			aloc++;
		res[aloc] = NULL;
	}
	return (res);
}
