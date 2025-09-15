/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kraghib <kraghib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 12:58:26 by kraghib           #+#    #+#             */
/*   Updated: 2025/09/03 10:53:39 by kraghib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BSQ_H
# define BSQ_H

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

char	*ft_alloc(char *buff, char *str, long sz);
char	**expand_map(char *map, int row);
int		ft_strlen(char *str);
int		gotcha(char c, char *sep);
int		ft_atoi(char *str);
int		*parser(char *charset, char *map);
int		check_map(char *map);
int		line_check(char *map, int nb);
char	*cheack_header(char *map);
int		calc(int i, int j, int k);
void	finder(int *arr, int *line, int i, int col);
void	print_map(char **map);
void	solver(char **map, int *grid, char *charset);
int		*gridder(char **map, char cc, int row, int col);
void	handler(char *charset, int n, int fd);
void	looper(int ac, char **av);
void	init(int **curr, int **prev, int **arr, int *j);
void	swapper(int **prev, int **curr, int col);

#endif
