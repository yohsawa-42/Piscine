/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 18:43:02 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/07 11:15:24 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	putnbr(int nb)
{
	char	c;

	if (nb >= 10)
		putnbr(nb / 10);
	c = nb % 10 + '0';
	write(1, &c, 1);
}

int	is_last(int *arr, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (arr[i] != 10 - n + i)
			return (0);
		i++;
	}
	return (1);
}

void	find_number(int *arr, int index, int start, int n)
{
	int	num;
	int	i;

	if (index == n)
	{
		i = 0;
		while (i < index)
		{
			putnbr(arr[i]);
			i++;
		}
		if (!is_last(arr, n))
			write(1, ", ", 2);
		return ;
	}
	num = start;
	while (num <= 9)
	{
		arr[index] = num;
		find_number(arr, index + 1, num + 1, n);
		num++;
	}
}

void	ft_print_combn(int n)
{
	int	arr[10];

	if (n <= 0 || n >= 10)
		return ;
	find_number(arr, 0, 0, n);
}

// int	main(void)
// {
// 	ft_print_combn(2);
// 	return (0);
// }
