/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 08:22:07 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/28 20:37:01 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	d;

	i = 1;
	d = 1;
	while (i < length && f(tab[i - 1], tab[i]) == 0)
		i++;
	if (i < length && f(tab[i - 1], tab[i]) > 0)
		d = 0;
	while (i < (length))
	{
		if (f(tab[i - 1], tab[i]) > 0 && d == 1)
			return (0);
		else if (f(tab[i - 1], tab[i]) < 0 && d == 0)
			return (0);
		i++;
	}
	return (1);
}
