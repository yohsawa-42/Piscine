/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 09:01:10 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/05 18:19:08 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_any(char **tab, int (*f)(char *))
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (f(tab[i]))
			return (1);
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int	has_a(char *str)
// {
// 	int	i;

// 	i = 0;
// 	while (str[i])
// 	{
// 		if (str[i] == 'a')
// 			return (1);
// 		i++;
// 	}
// 	return (0);
// }

// int	main(void)
// {
// 	char	*tab1[] = {"hello", "world", "42", "tokyo", NULL};
// 	char	*tab2[] = {"hello", "world", "42", "france", NULL};
// 	int		result1;
// 	int		result2;

// 	result1 = ft_any(tab1, has_a);
// 	result2 = ft_any(tab2, has_a);
// 	printf("%d\n", result1);
// 	printf("%d\n", result2);
// 	return (0);
// }
