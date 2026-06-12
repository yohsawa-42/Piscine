/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 04:54:23 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/07 11:42:33 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BSQ_H
# define BSQ_H

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_map_info
{
	int		height;
	int		len;
	char	emp;
	char	obs;
	char	ful;
}			t_map_info;

typedef struct s_max_info
{
	int		n;
	int		row;
	int		col;
}			t_max_info;

t_map_info	parse_header(char *buf);
int			read_file(char *filename, char *buf);
void		print_map(char **map);
int			process_file(char *filename);
int			main(int argc, char **argv);

int			min(int left, int up, int leftup);
int			min_neighbor(int **arr, int row, int col);
int			*convert_line(char *line, t_map_info tab);
int			**convert_all(char **map, t_map_info tab);
int			**make_arr(char **map, t_map_info tab);

char		*copy_line(char *start, int len);
int			fill_map(char **map, char *buf, t_map_info tab, int i);
int			skip_header(char *buf);
int			check_map(char **map, t_map_info tab);
char		**parse_map(char *buf, t_map_info tab);

t_max_info	find_max(int **arr, t_map_info tab);
void		fill_square(char **map, t_map_info tab, t_max_info max);
int			**solve(char **map, t_map_info tab);

int			get_len(char *buf, int i);
void		free_arr(int **arr, int height);
void		free_map(char **map, int height);
int			error(void);

#endif
