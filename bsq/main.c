/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 07:37:34 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/08 20:40:44 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

t_map_info	parse_header(char *buf)
{
	t_map_info	tab;
	int			i;

	i = 0;
	tab.height = 0;
	while (buf[i] >= '0' && buf[i] <= '9')
	{
		tab.height = tab.height * 10 + (buf[i] - '0');
		i++;
	}
	if (i == 0 || !buf[i] || !buf[i + 1] || !buf[i + 2] || buf[i + 3] != '\n')
		return ((t_map_info){0, 0, 0, 0, 0});
	tab.emp = buf[i++];
	tab.obs = buf[i++];
	tab.ful = buf[i++];
	if (tab.emp == tab.obs || tab.emp == tab.ful || tab.obs == tab.ful)
		return ((t_map_info){0, 0, 0, 0, 0});
	tab.len = get_len(buf, i);
	return (tab);
}

int	read_file(char *filename, char *buf)
{
	int	fd;
	int	n;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
		return (-1);
	n = read(fd, buf, 99999);
	close(fd);
	return (n);
}

void	print_map(char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			write(1, &map[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	process_file(char *filename)
{
	char		buf[100000];
	int			n;
	char		**map;
	int			**arr;
	t_map_info	tab;

	n = read_file(filename, buf);
	if (n <= 0 || n >= 99999)
		return (error());
	buf[n] = '\0';
	tab = parse_header(buf);
	if (tab.height <= 0 || tab.len <= 0)
		return (error());
	map = parse_map(buf, tab);
	if (!map)
		return (error());
	arr = solve(map, tab);
	if (!arr)
		return (error());
	print_map(map);
	free_map(map, tab.height);
	free_arr(arr, tab.height);
	return (1);
}

int	main(int argc, char **argv)
{
	int	i;

	if (argc < 2)
		return (0);
	i = 1;
	while (i < argc)
	{
		if (i > 1)
			write(1, "\n", 1);
		process_file(argv[i]);
		i++;
	}
	return (0);
}
