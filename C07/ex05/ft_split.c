/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yohsawa <yohsawa@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 01:13:52 by yohsawa           #+#    #+#             */
/*   Updated: 2026/04/05 01:33:18 by yohsawa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_sep(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i] != '\0')
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	count_words(char *str, char *charset)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && is_sep(str[i], charset) == 1)
			i++;
		if (str[i] != '\0')
		{
			count++;
			while (str[i] != '\0' && is_sep(str[i], charset) == 0)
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

void	get_result(char **result, char *str, char *charset)
{
	int	start;
	int	word_len;
	int	i;
	int	k;

	i = 0;
	k = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && is_sep(str[i], charset) == 1)
			i++;
		if (str[i] != '\0')
		{
			start = i;
			while (str[i] != '\0' && is_sep(str[i], charset) == 0)
				i++;
			word_len = i - start;
			result[k] = word_copy(str, start, word_len);
			k++;
		}
	}
	result[k] = NULL;
}

char	**ft_split(char *str, char *charset)
{
	char	**result;
	int		count;

	count = count_words(str, charset);
	result = malloc(sizeof(char *) * (count + 1));
	if (!result)
		return (NULL);
	get_result(result, str, charset);
	return (result);
}

// #include <stdio.h>

// int	main(void)
// {
// 	char	**arr;
// 	int		i;

// 	arr = ft_split("Hello,World;42", ",;");
// 	i = 0;
// 	while (arr[i] != NULL)
// 	{
// 		printf("%s\n", arr[i]);
// 		i++;
// 	}
// 	i = 0;
// 	while (arr[i] != NULL)
// 	{
// 		free(arr[i]);
// 		i++;
// 	}
// 	free(arr);
// 	return (0);
// }
