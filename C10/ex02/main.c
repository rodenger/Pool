/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khalil <khalil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 13:19:42 by kraghib           #+#    #+#             */
/*   Updated: 2025/09/15 10:10:21 by khalil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_tail.h"

int	the_tail(int f, char *str, int nb, int fd)
{
	int		n;
	char	*ptr;
	char	buff[30000];

	n = 0;
	ptr = malloc(1);
	n = 1;
	while (n > 0)
	{
		n = read(fd, buff, 30000);
		if (n == -1)
			return (error(3, str));
		if (n)
		{
			ptr = ft_alloc(buff, ptr, n);
			f = 1;
		}
		if (n == 0)
			break ;
	}
	print(ptr, nb);
	return (0);
}

void	title(char *av);

int	which_one(char **av, int *fd, char **str, int *i)
{
	if (ft_strcmp(av[*i], "-") == 0)
	{
		*fd = 0;
		*str = "standard input";
	}
	else
	{
		*fd = open(av[*i], O_RDONLY);
		*str = av[*i];
	}
	if (*fd == -1)
	{
		error(2, av[(*i)++]);
		return (1);
	}
	return (0);
}

int	looper(int i, int ac, char **av, int nb)
{
	int		fd;
	char	*str;
	int		err;

	err = 0;
	while (i < ac)
	{
		if (which_one(av, &fd, &str, &i))
		{
			err = 1;
			continue ;
		}
		if (ac > 4 && i != (ac) && i > 3)
			write(1, "\n", 1);
		if (ac > 4)
			title(str);
		if (the_tail(0, str, nb, fd))
			err = 1;
		if (fd)
			fd = close(fd);
		if (fd == -1)
			err = error(1, str);
		i++;
	}
	return (err);
}

int	errrr(char *av)
{
	write(2, "ft_tail: invalid number of bytes: ", 36);
	write(2, "'", 1);
	write(2, av, ft_strlen(av));
	write(2, "'\n", 2);
	return (1);
}

int	main(int ac, char **av)
{
	int	nb;
	int	err;

	err = 0;
	if (ac < 2 || ft_strcmp(av[1], "-c") != 0)
		return (0);
	if (ac == 2 && ft_strcmp(av[1], "-c") == 0)
	{
		write(2, "ft_tail: option requires an argument -- 'c'\n", 46);
		return (1);
	}
	if (ac == 3 && ft_strcmp(av[1], "-c") == 0)
	{
		if (all_num(av[2]))
			err = the_tail(0, "standard input", parser(av[2]), 0);
		else
			err = errrr(av[2]);
		return (err);
	}
	nb = parser(av[2]);
	if (nb <= 0)
		return (0);
	if (!err)
		err = looper(3, ac, av, nb);
	return (err);
}
