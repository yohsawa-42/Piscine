/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 08:49:48 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/05 14:21:00 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	*new_tab;
	int	i;

	new_tab = malloc(sizeof(int) * length);
	if (!new_tab)
		return (NULL);
	i = 0;
	while (i < length)
	{
		new_tab[i] = f(tab[i]);
		i++;
	}
	return (new_tab);
}

// #include <stdio.h>

// int	double_value(int n)
// {
// 	return (n * 2);
// }

// int	main(void)
// {
// 	int	tab[5] = {1, 2, 3, 4, 5};
// 	int	*result;
// 	int	i;

// 	result = ft_map(tab, 5, double_value);
// 	if (!result)
// 		return (1);
// 	i = 0;
// 	while (i < 5)
// 	{
// 		printf("%d ", result[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	free(result);
// 	return (0);
// }
