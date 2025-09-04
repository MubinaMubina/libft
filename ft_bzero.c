/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 03:23:02 by mmubina           #+#    #+#             */
/*   Updated: 2025/08/31 23:20:23 by mmubina          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char	*temp;

	temp = (char *)s;
	while (n > 0)
	{
		*(temp++) = 0;
		n--;
	}
}

// int	main(void)
// {
// 	char b[10] = "hehe";
// 	size_t len;

// 	len = 10;
// 	ft_bzero(b, len);
// 	printf("%s\n", b);
// 	return (0);
// }
