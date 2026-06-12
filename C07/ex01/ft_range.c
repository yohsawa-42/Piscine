/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:12:24 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/01 13:18:22 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*num;

	if (min >= max)
		return (NULL);
	num = malloc(sizeof(int) * (max - min));
	if (!num)
		return (NULL);
	i = 0;
	while (i < max - min)
	{
		num[i] = min + i;
		i++;
	}
	return (num);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	i;
// 	int	*numbers;
// 	int	min;
// 	int	max;

// 	min = -42;
// 	max = 42;
// 	numbers = ft_range(min, max);
// 	i = 0;
// 	while (i < max - min)
// 	{
// 		printf("%d ", numbers[i]);
// 		i++;
// 	}
// 	free(numbers);
// 	return (0);
// }
