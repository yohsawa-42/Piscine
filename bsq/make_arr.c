/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   make_arr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 04:47:48 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/07 10:52:21 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

int	min(int left, int up, int leftup)
{
	int	min;

	min = left;
	if (min > up)
	{
		min = up;
		if (min > leftup)
			min = leftup;
	}
	else
	{
		if (min > leftup)
			min = leftup;
	}
	return (min);
}

int	min_neighbor(int **arr, int row, int col)
{
	return (min(arr[row - 1][col], arr[row][col - 1], arr[row - 1][col - 1]));
}

int	*convert_line(char *line, t_map_info tab)
{
	int	*arr;
	int	i;

	arr = malloc(sizeof(int) * tab.len);
	if (!arr)
		return (NULL);
	i = 0;
	while (i < tab.len)
	{
		if (line[i] == tab.obs)
			arr[i] = 0;
		else
			arr[i] = 1;
		i++;
	}
	return (arr);
}

int	**convert_all(char **map, t_map_info tab)
{
	int	**arr;
	int	i;

	arr = malloc(sizeof(int *) * tab.height);
	if (!arr)
		return (NULL);
	i = 0;
	while (i < tab.height)
	{
		arr[i] = convert_line(map[i], tab);
		if (!arr[i])
		{
			while (i > 0)
				free(arr[--i]);
			free(arr);
			return (NULL);
		}
		i++;
	}
	return (arr);
}

int	**make_arr(char **map, t_map_info tab)
{
	int	**arr;
	int	row;
	int	col;

	arr = convert_all(map, tab);
	if (!arr)
		return (0);
	row = 0;
	while (row < tab.height)
	{
		col = 0;
		while (col < tab.len)
		{
			if (arr[row][col] == 1 && row > 0 && col > 0)
				arr[row][col] = min_neighbor(arr, row, col) + 1;
			col++;
		}
		row++;
	}
	return (arr);
}
