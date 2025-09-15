/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 14:55:14 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/30 20:05:52 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

int	fun(int fd)
{
	int		n;
	char	buff[1000];

	n = 1;
	while (n > 0)
	{
		n = read(fd, buff, 1000);
		if (n == -1)
			return (1);
		write(1, buff, n);
	}
	return (0);
}

int	main(int ac, char **av)
{
	int	fd;

	if (ac < 2)
		write(2, "File name missing.\n", 19);
	else if (ac > 2)
		write(2, "Too many arguments.\n", 20);
	if (ac < 2 || ac > 2)
		return (0);
	fd = open(av[1], O_RDONLY);
	if (fd == -1)
		write(2, "Cannot read file.\n", 18);
	if (fd == -1)
		return (0);
	if (fun(fd))
	{
		write(2, "Cannot read file.\n", 18);
		return (0);
	}
	close(fd);
	return (0);
}
