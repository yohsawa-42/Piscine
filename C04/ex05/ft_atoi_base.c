/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 21:15:43 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/26 23:36:25 by yohsawa          ###   ########.fr       */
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
		if (base[base_len] == '+' || base[base_len] == '-'
			|| base[base_len] == ' ' || (base[base_len] >= 9
				&& base[base_len] <= 13))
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

int	base_where(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (c == base[i])
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	base_len;
	int	nbr;
	int	nbr_sign;
	int	i;

	nbr = 0;
	nbr_sign = 1;
	i = 0;
	base_len = base_check(base);
	if (base_len < 2)
		return (0);
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			nbr_sign = nbr_sign * -1;
		i++;
	}
	while (base_where(str[i], base) != -1)
	{
		nbr = nbr * base_len + base_where(str[i], base);
		i++;
	}
	return (nbr_sign * nbr);
}

// void	ft_putnbr(int nb)
// {
// 	char	c;

// 	if (nb < 0)
// 	{
// 		write(1, "-", 1);
// 		nb = -nb;
// 	}
// 	if (nb >= 10)
// 		ft_putnbr(nb / 10);
// 	c = nb % 10 + '0';
// 	write(1, &c, 1);
// }

// int	main(void)
// {
// 	ft_putnbr(ft_atoi_base("2A", "0123456789ABCDEF"));
// 	return (0);
// }
