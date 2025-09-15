/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_advanced_sort_string_tab.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 13:23:24 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/27 13:36:57 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_advanced_sort_string_tab(char **tab, int (*cmp)(char *, char *))
{
	int		i;
	char	*ptr;
	int		ac;

	ac = 0;
	while (tab[ac])
		ac++;
	while (ac > 1)
	{
		i = 0;
		while (++i < ac)
		{
			if (cmp(tab[i], tab[i - 1]) < 0)
			{
				ptr = tab[i];
				tab[i] = tab[i - 1];
				tab[i - 1] = ptr;
			}
		}
		ac--;
	}
}
