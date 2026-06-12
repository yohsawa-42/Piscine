/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 04:09:54 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/25 19:42:03 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	src_len;

	i = 0;
	while (dest[i] != '\0')
		i++;
	src_len = 0;
	while (src[src_len] != '\0')
		src_len++;
	if (size <= i)
		return (size + src_len);
	j = 0;
	while (src[j] != '\0' && (i + j) < (size - 1))
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = '\0';
	return (i + src_len);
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
// 	unsigned int	n;
// 	char			dest[20] = "Hello";
// 	char			src[] = "World";

// 	ft_putstr(dest);
// 	write(1, ",", 1);
// 	ft_putstr(src);
// 	write(1, "\n", 1);
// 	n = ft_strlcat(dest, src, 8);
// 	ft_putstr(dest);
// 	write(1, ",", 1);
// 	ft_putnbr(n);
// 	write(1, "\n", 1);
// 	return (0);
// }
