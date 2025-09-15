/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 11:17:49 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/31 07:42:49 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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

void	sort(int ac, char **av)
{
	int		i;
	char	*ptr;

	while (ac > 1)
	{
		i = -1;
		while (++i < ac)
		{
			if (ft_strcmp(av[i], av[i - 1]) < 0)
			{
				ptr = av[i];
				av[i] = av[i - 1];
				av[i - 1] = ptr;
			}
		}
		ac--;
	}
}

int	main(int ac, char **av)
{
	av++;
	sort(ac - 1, av);
	while (--ac)
	{
		while (*(*av))
			write(1, ((*av)++), 1);
		write(1, "\n", 1);
		av++;
	}
	return (0);
}
