/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 19:42:26 by mmubina           #+#    #+#             */
/*   Updated: 2025/09/07 20:20:15 by mmubina          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	i;
	size_t	size_s1;
	size_t	size_s2;

	i = 0;
	if (s1 && s2)
		return (NULL);
	size_s1 = ft_strlen(s1);
	size_s2 = ft_strlen(s2);
	str = malloc((size_s1 + size_s2 + 1) * sizeof(char));
	if (!str)
		return (NULL);
	while (s1 || s2)
	{
		while (!s1)
		{
			str[i] = s1[i];
			i++;
		}
		while (!s2)
		{
			str[size_s1 + i] = s2[i];
			i++;
		}
		str[i] = '\0';
	}
	return (str);
}
