/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 12:07:58 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/23 09:07:25 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

int	ft_strlen(int i, char *str)
{
	while (str[i])
		i++;
	return (i);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*arr;
	int			i;
	int			j;
	int			len;

	arr = malloc((ac + 1) * sizeof(t_stock_str));
	if (arr == NULL)
		return (NULL);
	i = 0;
	while (i < ac)
	{
		len = ft_strlen(0, av[i]);
		arr[i].size = len;
		arr[i].str = av[i];
		arr[i].copy = malloc((len + 1) * sizeof(char));
		j = -1;
		while (av[i][++j])
			arr[i].copy[j] = av[i][j];
		arr[i].copy[j] = '\0';
		i++;
	}
	arr[i].str = NULL;
	return (arr);
}
