/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 19:33:06 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/22 12:12:45 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(int *a, int *b)
{
	int	keep_a;

	keep_a = *a;
	*a = *b;
	*b = keep_a;
}

// void	ft_putnbr(int n)
// {
// 	char	c;

// 	if (n >= 10)
// 	{
// 		ft_putnbr(n / 10);
// 	}
// 	c = n % 10 + '0';
// 	write(1, &c, 1);
// }

// int	main(void)
// {
// 	int	a;
// 	int	b;

// 	a = 1234;
// 	b = 5678;
// 	ft_putnbr(a);
// 	write(1, ",", 1);
// 	ft_putnbr(b);
// 	write(1, "\n", 1);
// 	ft_swap(&a, &b);
// 	ft_putnbr(a);
// 	write(1, ",", 1);
// 	ft_putnbr(b);
// 	write(1, "\n", 1);
// 	return (0);
// }
