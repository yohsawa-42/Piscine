/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 08:34:57 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/05 14:20:53 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}

// #include <unistd.h>

// void	ft_putnbr(int nb)
// {
// 	char	c;
// 	long	n;

// 	n = nb;
// 	if (n < 0)
// 	{
// 		write(1, "-", 1);
// 		n = -n;
// 	}
// 	if (n >= 10)
// 		ft_putnbr(n / 10);
// 	c = n % 10 + '0';
// 	write(1, &c, 1);
// }

// #include <stdio.h>

// int	main(void)
// {
// 	int	tab[5] = {0, 1, 2, 3, 4};

// 	ft_foreach(tab, 5, &ft_putnbr);
// 	printf("\n");
// 	return (0);
// }
