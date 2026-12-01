/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:10:09 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 20:30:39 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t					i;
	const unsigned char		*p_s1;
	const unsigned char		*p_s2;

	i = 0;
	p_s1 = (const unsigned char *)s1;
	p_s2 = (const unsigned char *)s2;
	while (i < n)
	{
		if (p_s1[i] != p_s2[i])
			return (p_s1[i] - p_s2[i]);
		i++;
	}
	return (0);
}

/* int	main(void)
{
	printf("%d\n", ft_memcmp("abc", "abc", 3));
	printf("%d\n", ft_memcmp("abc", "abd", 3));
	printf("%d\n", ft_memcmp("abc", "abd", 2));
	return (0);
} */

/*
Qué hace: compara los primeros n bytes de los bloques de memoria s1 y s2.

Qué devuelve:
0 si son iguales.
Un valor negativo si el primer byte distinto de s1 es menor que el de s2.
Un valor positivo si el primer byte distinto de s1 es mayor que el de s2.

Nota: Diferencia con ft_strncmp -> ft_memcmp no se detiene en '\0', solo
por n o por una diferencia. Los bytes se comparan como unsigned char.
*/