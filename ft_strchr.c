/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 03:09:03 by mmubina           #+#    #+#             */
/*   Updated: 2025/09/01 04:35:26 by mmubina          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	target;

	target = (char)c;
	while (*s)
	{
		if (*s == target)
			return ((char *)s);
		s++;
	}
	if (*s == target)
		return ((char *)s);
	return (NULL);
}
// int	main(void)
// {
// 	const char *s;

// 	s = "Mubinanananana";
// // can use %p for getting the first occurance memory location
// 	printf("%s\n", ft_strchr(s, 'n'));
// 	printf("%s\n", strchr(s, 'n'));
// }