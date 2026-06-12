/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 15:05:44 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/22 18:13:42 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	keep_a;

	keep_a = *a;
	*a = *a / *b;
	*b = keep_a % *b;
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

// 	a = 5678;
// 	b = 1234;
// 	ft_putnbr(a);
// 	write(1, ",", 1);
// 	ft_putnbr(b);
// 	write(1, "\n", 1);
// 	ft_ultimate_div_mod(&a, &b);
// 	ft_putnbr(a);
// 	write(1, ",", 1);
// 	ft_putnbr(b);
// 	write(1, "\n", 1);
// 	return (0);
// }
