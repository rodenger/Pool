/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 10:25:37 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/29 12:30:37 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	do_op(int n1, int n2, char op)
{
	int		(*fun[5])(int, int);
	char	*ops;
	int		i;

	ops = "+-*/%";
	fun[0] = zaiid;
	fun[1] = naqis;
	fun[2] = darb;
	fun[3] = qissma;
	fun[4] = lba9i;
	i = 0;
	while (ops[i] != op)
		i++;
	ft_putnbr(fun[i](n1, n2));
	write(1, "\n", 1);
}

int	main(int ac, char **v)
{
	int	n1;
	int	n2;

	if (ac != 4)
		return (0);
	if ((v[2][0] != '+' && v[2][0] != '-' && v[2][0] != '*' && v[2][0] != '/'
			&& v[2][0] != '%') || v[2][1] != '\0')
	{
		write(1, "0\n", 2);
		return (0);
	}
	n1 = ft_atoi(v[1]);
	n2 = ft_atoi(v[3]);
	if (v[2][0] == '/' && n2 == 0)
		write(1, "Stop : division by zero\n", 24);
	else if (v[2][0] == '%' && n2 == 0)
		write(1, "Stop : modulo by zero\n", 22);
	if ((v[2][0] == '%' || v[2][0] == '/') && n2 == 0)
		return (0);
	do_op(n1, n2, v[2][0]);
	return (0);
}
