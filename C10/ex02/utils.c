/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khalil <khalil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 13:39:09 by kraghib           #+#    #+#             */
/*   Updated: 2025/09/15 10:11:04 by khalil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_tail.h"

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

	write(2, "ft_tail: ", 12);
	if (e == 1)
		write(2, "error closing ", 14);
	if (e == 2)
		write(2, "cannot open ", 12);
	if (e == 3)
		write(2, "error reading ", 14);
	write(2, "'", 1);
	write(2, str, ft_strlen(str));
	write(2, "'", 1);
	if (e == 2)
		write(2, " for reading", 12);
	write(2, ": ", 2);
	err = strerror(errno);
	write(2, err, ft_strlen(err));
	write(2, "\n", 1);
	return (1);
}

char	*ft_alloc(char *buff, char *str, long sz)
{
	char	*new;
	long	i;
	long	j;
	int		len;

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

void	print(char *ptr, int nb)
{
	int		len;
	int		i;
	char	*tmp;
	int		num;

	tmp = ptr;
	i = -1;
	len = ft_strlen(ptr);
	if (len <= nb)
	{
		while (ptr[++i])
			write(1, &ptr[i], 1);
	}
	else
	{
		num = len - nb;
		while (++i < len)
			if (i >= num)
				write(1, &ptr[i], 1);
	}
}
