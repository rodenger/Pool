/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_string_tab.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 13:05:16 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/27 13:36:47 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

void	ft_sort_string_tab(char **tab)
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
			if (ft_strcmp(tab[i], tab[i - 1]) < 0)
			{
				ptr = tab[i];
				tab[i] = tab[i - 1];
				tab[i - 1] = ptr;
			}
		}
		ac--;
	}
}
