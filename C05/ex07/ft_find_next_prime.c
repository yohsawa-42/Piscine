/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 08:23:41 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/27 09:07:53 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_prime(int nb)
{
	int	i;

	if (nb < 2)
		return (0);
	if (nb == 2)
		return (1);
	if (nb % 2 == 0)
		return (0);
	i = 3;
	while (i * i <= nb)
	{
		if (nb % i == 0)
			return (0);
		i = i + 2;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	if (nb <= 2)
		return (2);
	while (ft_is_prime(nb) == 0)
		nb++;
	return (nb);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	n1;
// 	int	n2;
// 	int	n3;

// 	n1 = ft_find_next_prime(-1);
// 	n2 = ft_find_next_prime(14);
// 	n3 = ft_find_next_prime(17);
// 	printf("%d\n%d\n%d\n", n1, n2, n3);
// 	return (0);
// }
