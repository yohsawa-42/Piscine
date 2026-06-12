/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 08:24:46 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/08 20:34:09 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

t_max_info	find_max(int **arr, t_map_info tab)
{
	t_max_info	max;
	int			i;
	int			j;

	max.n = 0;
	i = 0;
	while (i < tab.height)
	{
		j = 0;
		while (j < tab.len)
		{
			if (arr[i][j] > max.n)
			{
				max.n = arr[i][j];
				max.row = i;
				max.col = j;
			}
			j++;
		}
		i++;
	}
	return (max);
}

void	fill_square(char **map, t_map_info tab, t_max_info max)
{
	int	i;
	int	j;

	i = max.row;
	while (i > max.row - max.n)
	{
		j = max.col;
		while (j > max.col - max.n)
		{
			map[i][j] = tab.ful;
			j--;
		}
		i--;
	}
}

int	**solve(char **map, t_map_info tab)
{
	int			**arr;
	t_max_info	max;

	arr = make_arr(map, tab);
	if (!arr)
	{
		free_map(map, tab.height);
		return (NULL);
	}
	max = find_max(arr, tab);
	fill_square(map, tab, max);
	return (arr);
}
