/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 02:42:27 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/08 20:29:25 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

char	*copy_line(char *start, int len)
{
	char	*line;
	int		i;

	i = 0;
	line = malloc(len + 1);
	if (!line)
		return (NULL);
	while (i < len)
	{
		line[i] = start[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

int	fill_map(char **map, char *buf, t_map_info tab, int i)
{
	int	j;
	int	start;

	j = 0;
	while (buf[i] && j < tab.height)
	{
		start = i;
		while (buf[i] && buf[i] != '\n')
			i++;
		map[j] = copy_line(buf + start, i - start);
		if (!map[j])
			return (-1);
		if (i - start != tab.len)
			return (-1);
		j++;
		if (buf[i] == '\n')
			i++;
	}
	if (j != tab.height)
		return (-1);
	return (0);
}

int	skip_header(char *buf)
{
	int	i;

	i = 0;
	while (buf[i] && buf[i] != '\n')
		i++;
	if (buf[i] == '\n')
		i++;
	return (i);
}

int	check_map(char **map, t_map_info tab)
{
	int	i;
	int	j;

	i = 0;
	while (i < tab.height)
	{
		j = 0;
		while (j < tab.len)
		{
			if (map[i][j] != tab.emp && map[i][j] != tab.obs)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

char	**parse_map(char *buf, t_map_info tab)
{
	char	**map;
	int		i;

	map = malloc(sizeof(char *) * (tab.height + 1));
	if (!map)
		return (NULL);
	i = 0;
	while (i < tab.height)
	{
		map[i] = NULL;
		i++;
	}
	map[tab.height] = NULL;
	i = skip_header(buf);
	if (fill_map(map, buf, tab, i) == -1)
	{
		free_map(map, tab.height);
		return (NULL);
	}
	if (!check_map(map, tab))
	{
		free_map(map, tab.height);
		return (NULL);
	}
	return (map);
}
