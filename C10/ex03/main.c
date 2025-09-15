/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 20:36:11 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/31 09:22:20 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <errno.h>
#include <fcntl.h>
#include <unistd.h>

int	ft_strcmp(char *s1, char *s2);
int	ft_strlen(char *str);

int	opener(char *av, int *err)
{
	int	fd;

	if (ft_strcmp(av, "standerd input") == 0)
		fd = 0;
	else
		fd = open(av, O_RDONLY);
	if (fd == -1)
		*err = error(av);
}

int	ft_hexer(int ac, char **av)
{
	int	i;
	int	n;
	int	fd;
	int	err;

	err = 0;
	i = 0;
	n = 1;
	while (n > 0)
	{
		fd = opener(av[i]);
	}
	return (err);
}

int	main(int ac, char **av)
{
	int	err;

	err = 0;
	if (ac < 2 || ft_strcmp(av[1], "-C") != 0)
		return (0);
	if (ac == 2)
	{
		err = ft_hexer(1, &"standerd input");
	}
	else
	{
		err = ft_hexer(ac - 2, av + 2);
	}
	return (err);
}
