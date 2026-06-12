/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 18:45:42 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/25 14:09:00 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			i++;
		}
		else
		{
			return (0);
		}
	}
	return (1);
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

// 	if (n >= 10)
// 	{
// 		ft_putnbr(n / 10);
// 	}
// 	c = n % 10 + '0';
// 	write(1, &c, 1);
// }

// int	main(void)
// {
// 	char	str1[] = "HELLO";
// 	char	str2[] = "Hello";
// 	char	str3[] = "";

// 	ft_putstr(str1);
// 	write(1, ",", 1);
// 	ft_putstr(str2);
// 	write(1, ",", 1);
// 	ft_putstr(str3);
// 	write(1, "\n", 1);
// 	ft_putnbr(ft_str_is_uppercase(str1));
// 	write(1, ",", 1);
// 	ft_putnbr(ft_str_is_uppercase(str2));
// 	write(1, ",", 1);
// 	ft_putnbr(ft_str_is_uppercase(str3));
// 	write(1, "\n", 1);
// }
