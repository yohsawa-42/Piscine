/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 07:44:52 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/27 09:07:40 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;

	if (nb <= 0)
		return (0);
	if (nb == 1)
		return (1);
	i = 1;
	while (i * i <= nb)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int	main(void)
// {
// 	int	n1;
// 	int	n2;
// 	int	n3;

// 	n1 = ft_sqrt(0);
// 	n2 = ft_sqrt(17);
// 	n3 = ft_sqrt(256);
// 	printf("%d\n%d\n%d\n", n1, n2, n3);
// 	return (0);
// }
