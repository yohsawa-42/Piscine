/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 09:17:46 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/05 14:33:52 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	is_sort_asc;
	int	is_sort_desc;

	i = 0;
	is_sort_asc = 1;
	is_sort_desc = 1;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) > 0)
			is_sort_asc = 0;
		if (f(tab[i], tab[i + 1]) < 0)
			is_sort_desc = 0;
		i++;
	}
	if (is_sort_asc + is_sort_desc == 0)
		return (0);
	return (1);
}

// #include <stdio.h>

// int	diff(int a, int b)
// {
// 	return (a - b);
// }

// int	main(void)
// {
// 	int	tab1[] = {1, 2, 3, 4, 5};
// 	int	tab2[] = {5, 4, 3, 2, 1};
// 	int	tab3[] = {1, 3, 2, 4, 5};
// 	int	result1;
// 	int	result2;
// 	int	result3;

// 	result1 = ft_is_sort(tab1, 5, diff);
// 	result2 = ft_is_sort(tab2, 5, diff);
// 	result3 = ft_is_sort(tab3, 5, diff);
// 	printf("%d\n", result1);
// 	printf("%d\n", result2);
// 	printf("%d\n", result3);
// 	return (0);
// }
