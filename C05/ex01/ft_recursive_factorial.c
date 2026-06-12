/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 06:52:11 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/27 09:07:14 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	return (nb * ft_recursive_factorial(nb - 1));
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	n1;
// 	int	n2;
// 	int	n3;

// 	n1 = ft_recursive_factorial(5);
// 	n2 = ft_recursive_factorial(0);
// 	n3 = ft_recursive_factorial(-1);
// 	printf("%d\n%d\n%d\n", n1, n2, n3);
// 	return (0);
// }
