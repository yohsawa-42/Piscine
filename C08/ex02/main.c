/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 19:57:42 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/03 20:07:14 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_abs.h"
#include <stdio.h>

int	main(void)
{
	int	a;
	int	b;

	a = -5;
	b = 10;
	printf("ABS(a) = %d\n", ABS(a));
	printf("ABS(b) = %d\n", ABS(b));
	printf("ABS(-42) = %d\n", ABS(-42));
	return (0);
}
