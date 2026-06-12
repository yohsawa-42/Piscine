/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 19:49:15 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/22 12:12:57 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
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
// 	int	div;
// 	int	mod;
// 	int	a;
// 	int	b;

// 	a = 5678;
// 	b = 1234;
// 	ft_putnbr(a);
// 	write(1, ",", 1);
// 	ft_putnbr(b);
// 	write(1, "\n", 1);
// 	ft_div_mod(a, b, &div, &mod);
// 	ft_putnbr(div);
// 	write(1, ",", 1);
// 	ft_putnbr(mod);
// 	return (0);
// }
