/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 17:46:29 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 18:09:59 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t					i;
	const unsigned char		*p_s;
	unsigned char			cast_c;

	i = 0;
	p_s = (const unsigned char *)s;
	cast_c = (unsigned char)c;
	while (i < n)
	{
		if (p_s[i] == cast_c)
			return ((void *)&p_s[i]);
		i++;
	}
	return (NULL);
}

/* int	main(void)
{
	char	str[] = "Hello world";

	if (ft_memchr(str, 'o', 11))
		printf("Encontrado\n");
	else
		printf("No encontrado\n");
	if (ft_memchr(str, 'z', 11))
		printf("Encontrado\n");
	else
		printf("No encontrado\n");
	return (0);
} */

/* 
Qué hace: busca la primera aparición del byte c entre los primeros n bytes
del bloque de memoria s.

Qué devuelve:
Un puntero a ese byte.
NULL si no está entre los n bytes.

Nota: c llega como int, pero se compara como unsigned char. No se detiene
en '\0', solo por el contador n.
*/
