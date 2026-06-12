/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_ft.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 18:59:38 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/22 12:11:57 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_ultimate_ft(int *********nbr)
{
	*********nbr = 42;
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
// 	int	n0;
// 	int	*n1;
// 	int	**n2;
// 	int	***n3;
// 	int	****n4;
// 	int	*****n5;
// 	int	******n6;
// 	int	*******n7;
// 	int	********n8;
// 	int	*********n9;

// 	n0 = 1234;
// 	ft_putnbr(n0);
// 	write(1, "\n", 1);
// 	n1 = &n0;
// 	n2 = &n1;
// 	n3 = &n2;
// 	n4 = &n3;
// 	n5 = &n4;
// 	n6 = &n5;
// 	n7 = &n6;
// 	n8 = &n7;
// 	n9 = &n8;
// 	ft_ultimate_ft(n9);
// 	ft_putnbr(n0);
// 	write(1, "\n", 1);
// 	return (0);
// }
