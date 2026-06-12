/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 06:30:13 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/27 09:07:05 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;

	if (nb < 0)
		return (0);
	result = 1;
	while (nb > 1)
	{
		result = result * nb;
		nb--;
	}
	return (result);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	n1;
// 	int	n2;
// 	int	n3;

// 	n1 = ft_iterative_factorial(5);
// 	n2 = ft_iterative_factorial(0);
// 	n3 = ft_iterative_factorial(-1);
// 	printf("%d\n%d\n%d\n", n1, n2, n3);
// 	return (0);
// }
