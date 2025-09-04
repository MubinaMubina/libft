/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 04:36:50 by mmubina           #+#    #+#             */
/*   Updated: 2025/09/01 20:57:10 by mmubina          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		if (s1[i] == '\0')
			return (0);
		i++;
	}
	return (0);
}
// int	main(void)
// {
// 	char *a;
// 	char *b;
// 	size_t n;

// 	a = "hello";
// 	b = "mubina";
// 	n = 5;
// 	printf("%d\n", ft_strncmp(a, b, n));
// 	printf("%d\n", strncmp(a, b, n));
// }