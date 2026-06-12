/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 19:26:22 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/05 06:55:55 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	total_len(int size, char **strs, char *sep)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (i < size)
		len = len + ft_strlen(strs[i++]);
	if (size > 1)
		len = len + ft_strlen(sep) * (size - 1);
	return (len);
}

void	append(char *dst, char *src, int *index)
{
	int	j;

	j = 0;
	while (src[j] != '\0')
		dst[(*index)++] = src[j++];
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*joined_str;
	int		i;
	int		index;

	i = 0;
	index = 0;
	if (size == 0)
	{
		joined_str = malloc(1);
		if (!joined_str)
			return (NULL);
		joined_str[0] = '\0';
		return (joined_str);
	}
	joined_str = malloc(total_len(size, strs, sep) + 1);
	if (!joined_str)
		return (NULL);
	while (i < size)
	{
		append(joined_str, strs[i], &index);
		if (++i < size)
			append(joined_str, sep, &index);
	}
	joined_str[index] = '\0';
	return (joined_str);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	*str;
// 	char	*strs[] = {"Hello", "World", "Hello", "World"};

// 	str = ft_strjoin(4, strs, " ");
// 	printf("%s\n", str);
// 	free(str);
// 	return (0);
// }
