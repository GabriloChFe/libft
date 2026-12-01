/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 15:32:29 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 17:39:29 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t					i;
	unsigned char			*ptr_dest;
	const unsigned char		*ptr_src;

	ptr_dest = (unsigned char *) dest;
	ptr_src = (const unsigned char *) src;
	if (ptr_dest == ptr_src || n == 0)
		return (dest);
	if (ptr_dest > ptr_src)
	{
		i = n;
		while (i > 0)
		{
			i--;
			ptr_dest[i] = ptr_src[i];
		}
	}
	else
		return (ft_memcpy(dest, src, n));
	return (dest);
}

/* int	main(void)
{
	char	str1[] = "ABCDEFG";
	char	str2[] = "ABCDEFG";
	char	str3[] = "ABCDEFG";

	// Caso A: destino después del origen (dest > src)
	ft_memmove(str1 + 3, str1, 4);
	printf("Caso A: %s\n", str1);

	// Caso B: destino antes del origen (dest < src)
	ft_memmove(str2, str2 + 2, 3);
	printf("Caso B: %s\n", str2);

	// Caso C: mismo origen y destino (dest == src)
	ft_memmove(str3, str3, 4);
	printf("Caso C: %s\n", str3);

	return (0);
} */

/*
Qué hace: copia n bytes desde src hasta dst, y funciona
bien aunque las zonas se solapen.

Qué devuelve: el puntero dst.

Nota: si dst < src copia hacia delante, y si no, hacia atrás,
para no pisar bytes que aún no ha leído.
*/