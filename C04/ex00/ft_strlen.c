/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 19:52:14 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/26 23:34:10 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

// void	ft_putstr(char *str)
// {
// 	int	i;

// 	i = 0;
// 	while (str[i] != '\0')
// 	{
// 		write(1, &str[i], 1);
// 		i++;
// 	}
// }

// void	ft_putnbr(int n)
// {
// 	char	c;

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

// int	main(void)
// {
// 	char	str[] = "HelloWorld";

// 	ft_putstr(str);
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_strlen(str));
// 	write(1, "\n", 1);
// 	return (0);
// }
