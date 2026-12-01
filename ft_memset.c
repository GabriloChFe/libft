/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:51:15 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 20:27:18 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

/* int	main(void)
{
	char	str1[] = "42 Porto";

	printf("Original: %s\n", str1);
	ft_memset(str1, 'X', 2);
	printf("Depois: %s\n", str1);
	return (0);
}
 */
/*
Qué hace: rellena los primeros n bytes del bloque s con el valor c.

Qué devuelve: el puntero s original.

Nota: c llega como int, pero se escribe como unsigned char.
*/
