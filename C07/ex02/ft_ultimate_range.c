/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:47:49 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/01 13:18:24 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	if (max - min > 2147483647)
		return (-1);
	*range = malloc(sizeof(int) * (max - min));
	if (!*range)
		return (-1);
	i = 0;
	while (i < max - min)
	{
		(*range)[i] = min + i;
		i++;
	}
	return (max - min);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	i;
// 	int	*numbers;
// 	int	size;
// 	int	min;
// 	int	max;

// 	min = -42;
// 	max = 42;
// 	size = ft_ultimate_range(&numbers, min, max);
// 	printf("%d\n", size);
// 	i = 0;
// 	while (i < max - min)
// 	{
// 		printf("%d ", numbers[i]);
// 		i++;
// 	}
// 	free(numbers);
// 	return (0);
// }
