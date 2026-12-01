/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 17:13:19 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 17:44:17 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	src_len = ft_strlen(src);
	i = 0;
	if (size == 0)
		return (src_len);
	while (src[i] != '\0' && i < size -1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}

/* int	main(void)
{
	char	src[] = "ABCDEFG";
	char	dst1[5];
	char	dst2[10];
	char	dst3[10];
	size_t	result;

	result = ft_strlcpy(dst1, src, 5);
	printf("Test 1:\n");
	printf("dst: %s\n", dst1);
	printf("return: %zu\n\n", result);

	result = ft_strlcpy(dst2, "42", 10);
	printf("Test 2:\n");
	printf("dst: %s\n", dst2);
	printf("return: %zu\n\n", result);

	dst3[0] = 'X';
	dst3[1] = '\0';
	result = ft_strlcpy(dst3, "Porto", 0);
	printf("Test 3:\n");
	printf("dst: %s\n", dst3);
	printf("return: %zu\n", result);

	return (0);
} */

/*
Qué hace: copia src en dst sin desbordar el buffer. Copia como máximo
size - 1 caracteres y cierra siempre con '\0'.

Qué devuelve: la longitud de src. Si es >= size, hubo truncamiento.

Nota: con size == 0 no escribe nada. size es el tamaño total del buffer.
*/