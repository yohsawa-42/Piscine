/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 18:28:06 by yohsawa           #+#    #+#             */
/*   Updated: 2026/03/21 15:47:47 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{
	char	i;

	if (n < 0)
	{
		i = 'N';
	}
	else
	{
		i = 'P';
	}
	write(1, &i, 1);
}

// int	main(void)
// {
// 	ft_is_negative(-1);
// 	return (0);
// }
