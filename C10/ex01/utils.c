/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khalil <khalil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 07:58:01 by kraghib           #+#    #+#             */
/*   Updated: 2025/09/15 10:09:06 by khalil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_cat.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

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

int	error(int e, char *str)
{
	char	*err;

	write(2, "ft_cat: ", 8);
	if (e)
		write(2, "closing ", 8);
	err = str;
	write(2, err, ft_strlen(err));
	write(2, ": ", 2);
	err = strerror(errno);
	write(2, err, ft_strlen(err));
	write(2, "\n", 1);
	return (1);
}
