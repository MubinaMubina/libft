/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 01:59:26 by mmubina           #+#    #+#             */
/*   Updated: 2025/09/03 19:30:05 by mmubina          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	target;
	char	*last_found;

	target = (char)c;
	last_found = (NULL);
	while (*s)
	{
		if (*s == target)
			last_found = (char *)s;
		s++;
	}
	if (*s == target)
		last_found = (char *)s;
	return (last_found);
}
// int	main(void)
// {
// 	const char *s;

// 	s = "Mubinanana";
// 	printf("%s\n", ft_strrchr(s, 'n'));
// 	printf("%s\n", strrchr(s, 'n'));
// }