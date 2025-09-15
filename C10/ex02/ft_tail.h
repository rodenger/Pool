/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tail.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 18:23:06 by kraghib           #+#    #+#             */
/*   Updated: 2025/08/30 20:14:47 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_TAIL_H
# define FT_TAIL_H

# include <errno.h>
# include <fcntl.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

char	*ft_alloc(char *buff, char *str, long sz);
int		ft_strcmp(char *s1, char *s2);
void	print(char *ptr, int nb);
int		error(int e, char *str);
int		ft_strlen(char *str);
int		parser(char *str);
int		all_num(char *str);

#endif
