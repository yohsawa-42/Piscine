/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 12:34:15 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/09 09:56:12 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	to_16(char c)
{
	if (c < 10)
		return (c + '0');
	return (c - 10 + 'a');
}

void	ft_putstr_non_printable(char *str)
{
	unsigned char	c;
	char			h[2];

	while (*str)
	{
		c = *str;
		if (c >= 32 && c <= 126)
			write(1, &c, 1);
		else
		{
			write(1, "\\", 1);
			h[0] = to_16(c / 16);
			h[1] = to_16(c % 16);
			write(1, h, 2);
		}
		str++;
	}
}

int	main(void)
{
	char	str[] = "Hello\nHow are you?";

	ft_putstr_non_printable(str);
}
