/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 06:45:46 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/09 08:44:17 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	put_base16(unsigned char c)
{
	char	*base;
	char	index10;
	char	index1;

	base = "0123456789abcdef";
	index10 = base[c / 16];
	index1 = base[c % 16];
	write(1, &index10, 1);
	write(1, &index1, 1);
}

void	print_addr(unsigned long addr)
{
	char	base16[16];
	char	*base;
	int		i;

	base = "0123456789abcdef";
	i = 15;
	while (i >= 0)
	{
		base16[i] = base[addr % 16];
		addr /= 16;
		i--;
	}
	write(1, &base16, 16);
}

void	print_base16(unsigned char *str, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < 16)
	{
		if (i < size)
			put_base16(str[i]);
		else
			write(1, "  ", 2);
		if (i % 2)
			write(1, " ", 1);
		i++;
	}
}

void	print_ascii(unsigned char *str, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size)
	{
		if (str[i] >= 32 && str[i] <= 126)
			write(1, &str[i], 1);
		else
			write(1, ".", 1);
		i++;
	}
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int	i;
	unsigned int	len;
	unsigned char	*str;

	if (size == 0)
		return (addr);
	str = (unsigned char *)addr;
	i = 0;
	while (i < size)
	{
		print_addr((unsigned long)(str + i));
		write(1, ": ", 2);
		print_base16(str + i, size - i);
		len = size - i;
		if (len > 16)
			len = 16;
		print_ascii(str + i, len);
		write(1, "\n", 1);
		i = i + 16;
	}
	return (addr);
}

// int	main(void)
// {
// 	char	str[] = "Hello\tWorld\n";

// 	ft_print_memory(str, sizeof(str));
// 	return (0);
// }
