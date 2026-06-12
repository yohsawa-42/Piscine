/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 18:47:13 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/22 12:14:39 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = temp;
		i++;
	}
}

// int	main(void)
// {
// 	int		tab[6] = {1, 2, 3, 4, 5, 6};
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
// 	ft_rev_int_tab(tab, size);
// 	i = 0;
// 	while (i < size)
// 	{
// 		n = tab[i] + '0';
// 		write(1, &n, 1);
// 		i++;
// 	}
// 	return (0);
// }
