/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 21:07:54 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/01 13:18:29 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		ft_strlen(char *str);
int		is_valid_base(char *base);
int		nbr_len_base(long n, int base_len);
char	*ft_itoa_base(long nbr, char *base);
int		base_where(char c, char *base);

int	ft_atoi_base(char *str, char *base)
{
	int	base_len;
	int	nbr;
	int	nbr_sign;
	int	i;

	nbr = 0;
	nbr_sign = 1;
	i = 0;
	if (is_valid_base(base) == 0)
		return (0);
	base_len = ft_strlen(base);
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

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	n;

	if (!is_valid_base(base_from) || !is_valid_base(base_to))
		return (NULL);
	n = ft_atoi_base(nbr, base_from);
	return (ft_itoa_base(n, base_to));
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	*num;

// 	num = ft_convert_base("42", "0123456789", "01");
// 	if (!num)
// 	{
// 		printf("Error\n");
// 		return (1);
// 	}
// 	printf("42 > 2進数 = %s\n", num);
// 	free(num);
// 	num = ft_convert_base("2A", "0123456789ABCDEF", "0123456789");
// 	if (!num)
// 	{
// 		printf("Error\n");
// 		return (1);
// 	}
// 	printf("2A > 10進数 = %s\n", num);
// 	free(num);
// 	num = ft_convert_base("-42", "0123456789", "01234567");
// 	if (!num)
// 	{
// 		printf("Error\n");
// 		return (1);
// 	}
// 	printf("-42 > 8進数 = %s\n", num);
// 	free(num);
// 	return (0);
// }
