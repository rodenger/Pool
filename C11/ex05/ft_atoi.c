/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 07:34:02 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/19 20:27:26 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*skip(char *str)
{
	while (*str)
	{
		if ((*str < 14 && *str > 8) || *str == 32)
			str++;
		else
			break ;
	}
	return (str);
}

int	ft_atoi(char *str)
{
	int	sign;
	int	result;

	sign = 1;
	result = 0;
	str = skip(str);
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	return (result * sign);
}
