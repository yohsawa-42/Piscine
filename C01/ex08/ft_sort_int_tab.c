/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 11:53:29 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/22 18:15:16 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	j = 0;
	while (i < size - 1)
	{
		while (j < size - 1)
		{
			if (tab[j] > tab[j + 1])
			{
				temp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = temp;
			}
			j++;
		}
		j = 0;
		i++;
	}
}

// int	main(void)
// {
// 	int		tab[6] = {3, 6, 1, 2, 5, 4};
// 	int		size;
// 	int		i;
// 	char	n;

// 	size = 6;
// 	i = 0;
// 	while (i < size)
// 	{
// 		n = tab[i] + '0';
// 		write(1, &n, 1);
// 		i++;
// 	}
// 	write(1, "\n", 1);
// 	ft_sort_int_tab(tab, size);
// 	i = 0;
// 	while (i < size)
// 	{
// 		n = tab[i] + '0';
// 		write(1, &n, 1);
// 		i++;
// 	}
// 	return (0);
// }
