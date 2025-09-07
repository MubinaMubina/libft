/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 00:53:46 by mmubina           #+#    #+#             */
/*   Updated: 2025/09/07 20:44:51 by mmubina          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*temp;

	temp = (unsigned char *)b;
	while (len > 0)
	{
		*(temp++) = (unsigned char)c;
		len--;
	}
	return (b);
}

// int	main(void)
// {
// 	int c;
// 	char b[10]= "hello";
// 	size_t len;

// 	c = 'X';
// 	len = 5;

// 	printf("%s\n", (char *)ft_memset(b, c, len));
// 	return (0);
// }
