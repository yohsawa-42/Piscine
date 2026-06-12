/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 18:41:43 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/27 01:21:20 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	base_check(char *base)
{
	int	base_len;
	int	i;

	base_len = 0;
	while (base[base_len] != '\0')
	{
		i = 1;
		if (base[base_len] == '+' || base[base_len] == '-')
			return (0);
		while (base[base_len + i] != '\0')
		{
			if (base[base_len] == base[base_len + i])
				return (0);
			i++;
		}
		base_len++;
	}
	return (base_len);
}

void	ft_putnbr_base(int nbr, char *base)
{
	char	c;
	int		base_len;
	long	n;

	n = nbr;
	base_len = base_check(base);
	if (base_len == 0 || base_len == 1)
		return ;
	else
	{
		if (n < 0)
		{
			write(1, "-", 1);
			n = -n;
		}
		if (n >= base_len)
			ft_putnbr_base(n / base_len, base);
		c = base[n % base_len];
		write(1, &c, 1);
	}
}

// int	main(void)
// {
// 	ft_putnbr_base(42, "0123456789ABCDEF");
// 	return (0);
// }
