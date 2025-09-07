/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 02:04:42 by mmubina           #+#    #+#             */
/*   Updated: 2025/09/08 04:14:46 by mmubina          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// char	*ft_strtrim(char const *s1, char const *set)
// {
// 	char	*str;
// 	size_t	j;
// 	size_t	i;

// 	i = 0;
// 	j = 0;
// 	while (s1[i] && set[j])
// 	{
// 		if (s1[i] == set[j])
// 		{
// 			i++;
// 			j = 0;
// 		}
// 		j++;
// 	}
// 	str[i++] = s1[i++];
// 	while (str[i] && set[j])
// 	{
// 		i = -1;
// 		if (s1[i] == set[j])
// 		{
// 			i--;
// 			j = 0;
// 		}
// 		j++;
// 	}
// 	str[i++] = s1[i++];
// 	return (str);
// }

char	*ft_strtrim(const char *s1, const char *set)
{
	char	*result;
	size_t	start;
	size_t	end;
	size_t	len;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	len = end - start;
	result = malloc(len + 1);
	if (!result)
		return (NULL);
	ft_memcpy(result, s1 + start, len);
	result[len] = '\0';
	return (result);
}
// int	main(void)
// {
// 	printf("%s\n", ft_strtrim("ABABABMubina ibrahiaBABABa", "ABab"));
// }