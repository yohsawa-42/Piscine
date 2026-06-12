/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:13:52 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/04 21:10:09 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_sep(char c)
{
	if (c != '\0' && (c == ' ' || c == '\t' || c == '\n'))
		return (1);
	else
		return (0);
}

int	count_words(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		while (is_sep(str[i]))
			i++;
		if (str[i] != '\0')
		{
			count++;
			while (!is_sep(str[i]))
				i++;
		}
	}
	return (count);
}

char	*word_copy(char *str, int start, int word_len)
{
	char	*result;
	int		i;

	result = malloc(word_len + 1);
	if (!result)
		return (NULL);
	i = 0;
	while (i < word_len)
	{
		result[i] = str[start + i];
		i++;
	}
	result[i] = '\0';
	return (result);
}

void	get_result(char **result, char *str)
{
	int	start;
	int	word_len;
	int	i;
	int	k;

	i = 0;
	k = 0;
	while (str[i] != '\0')
	{
		while (is_sep(str[i]))
			i++;
		if (str[i] != '\0')
		{
			start = i;
			while (!is_sep(str[i]))
				i++;
			word_len = i - start;
			result[k] = word_copy(str, start, word_len);
			k++;
		}
	}
	result[k] = NULL;
}

char	**ft_split(char *str)
{
	char	**result;
	int		count;

	count = count_words(str);
	result = malloc(sizeof(char *) * (count + 1));
	if (!result)
		return (NULL);
	get_result(result, str);
	return (result);
}

#include <stdio.h>

int	main(void)
{
	char	**arr;
	int		i;

	arr = ft_split("	Hello    World      42    ");
	i = 0;
	while (arr[i] != NULL)
	{
		printf("%s\n", arr[i]);
		i++;
	}
	i = 0;
	while (arr[i] != NULL)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
	return (0);
}
