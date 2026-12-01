/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:44:14 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/29 20:36:10 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*ptr_dest;
	const unsigned char	*ptr_src;

	if (!dest && !src)
		return (NULL);
	ptr_dest = (unsigned char *)dest;
	ptr_src = (const unsigned char *)src;
	i = 0;
	while (i < n)
	{
		ptr_dest[i] = ptr_src[i];
		i++;
	}
	return (dest);
}

/* int	main(void)
{
	char src[] = "Hola Porto";
	char dest[20];
	
	ft_memcpy(dest, src, 5);

	printf("Source: %s\n", src);
	printf("Destination: %s\n", dest);
	
	return (0);
} */

/*
Qué hace: copia n bytes desde src hasta dst.

Qué devuelve: el puntero dst.

Nota: con zonas solapadas, el comportamiento es indefinido.
*/