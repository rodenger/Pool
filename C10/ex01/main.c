/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 17:33:20 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/30 18:41:23 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_cat.h"

int	repeat(int err)
{
	int		n;
	char	buff[30000];

	n = 1;
	while (n > 0)
	{
		n = read(0, buff, 30000);
		if (n == -1)
			err = error(0, "-");
		else
			write(1, buff, n);
	}
	return (err);
}

int	rewrite(int fd, int n, char *av, int *err)
{
	char	buff[30000];

	n = read(fd, buff, 30000);
	if (n == -1)
		*err = error(0, av);
	else
		write(1, buff, n);
	return (n);
}

int	stdbhvr(int err, int i, int ac, char **av)
{
	int	fd;
	int	n;

	while (++i < ac)
	{
		if (ft_strcmp(av[i], "-") == 0)
			err = repeat(err);
		else
		{
			fd = open(av[i], O_RDONLY);
			if (fd == -1)
				err = error(0, av[i]);
			if (fd == -1)
				continue ;
			n = 1;
			while (n > 0)
				n = rewrite(fd, n, av[i], &err);
			if (close(fd) == -1)
				err = error(1, av[i]);
		}
	}
	return (err);
}

int	main(int ac, char **av)
{
	int	er;

	er = 0;
	if (ac == 1)
		er = repeat(0);
	else
		er = stdbhvr(0, 0, ac, av);
	return (er);
}
