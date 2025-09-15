/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cat.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 18:39:45 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/30 18:40:52 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_CAT_H
# define FT_CAT_H

# include <errno.h>
# include <fcntl.h>
# include <string.h>
# include <unistd.h>

int	ft_strlen(char *str);
int	error(int e, char *str);
int	ft_strcmp(char *s1, char *s2);

#endif
