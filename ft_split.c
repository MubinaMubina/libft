/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 04:23:40 by mmubina           #+#    #+#             */
/*   Updated: 2025/09/09 06:08:14 by mmubina          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	count_words(char *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
			count++;
		while (*s && *s != c)
			s++;
	}
	return (count);
}

int	word_len(char *s, char c)
{
	int	len;

	len = 0;
	while (*s && *s != c)
	{
		len++;
		s++;
	}
	return (len);
}

char	*get_word(char *s, char c)
{
	int		len;
	char	*word;
	int		i;

	len = word_len(s, c);
	word = (char *)malloc(len + 1);
	i = 0;
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

void	fill_result(char **result, char *s, char c)
{
	int	i;

	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
		{
			result[i] = get_word(s, c);
			i++;
			while (*s && *s != c)
				s++;
		}
	}
	result[i] = NULL;
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		words;
	char	temp_s;

	temp_s = (char)s;
	if (!s)
		return (NULL);
	words = count_words(s, c);
	result = malloc((words + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	fill_result(result, temp_s, c);
	return (result);
}

// int	main(void)
// {
// 	char *test = "hello,world,this,is,a,test";
// 	char **result = ft_split(test, ',');
// 	int i = 0;

// 	printf("Original string: %s\n", test);
// 	while (result[i])
// 	{
// 		printf("Word %d: %s\n", i, result[i]);
// 		i++;
// 	}

// 	i = 0;
// 	while (result[i])
// 		free(result[i++]);
// 	free(result);

// 	return (0);
// }