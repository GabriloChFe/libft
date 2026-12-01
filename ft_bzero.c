/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 13:10:42 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/27 20:02:59 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}

/* int	main(void)
{
	char	str1[] = "42 Porto";

	printf("Original: %s\n", str1);
	ft_bzero(str1, 1);
	printf("After: %s\n", str1);
	return (0);
} */

/*
Qué hace: pone a cero los primeros n bytes del bloque s.

Qué devuelve: nada (void).

Nota: equivale a ft_memset(s, 0, n).
*/