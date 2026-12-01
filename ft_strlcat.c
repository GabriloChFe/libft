/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:29:00 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 17:53:58 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len_dst;
	size_t	len_src;
	size_t	len_total;

	i = 0;
	len_dst = ft_strlen(dst);
	len_src = ft_strlen(src);
	len_total = len_dst + len_src;
	if (size <= len_dst)
		return (size + len_src);
	while (i < size - len_dst - 1 && src[i] != '\0')
	{
		dst[len_dst + i] = src[i];
		i++;
	}
	dst[len_dst + i] = '\0';
	return (len_total);
}

/* static void	test(const char *init, const char *src, size_t size)
{
	char	dst[20];
	size_t	ret;

	strcpy(dst, init);
	ret = ft_strlcat(dst, src, size);
	printf("dst=\"%s\" size=%zu -> \"%s\" ret=%zu\n", init, size, dst, ret);
}

int	main(void)
{
	test("Hola", "Mundo", 10);
	test("Hola", "Mundo", 7);
	test("Hola", "Mundo", 5);
	test("Hola", "Mundo", 4);
	test("Hola", "Mundo", 3);
	test("ab", "cde", 4);
	test("ab", "cde", 2);
	test("", "abc", 10);
	return (0);
} */

/*
Qué hace: añade src al final de dst sin desbordar el buffer. El total nunca
supera size - 1 caracteres más el '\0'.

Qué devuelve: len_dst + len_src. Si size <= len_dst, devuelve size + len_src sin
escribir nada.

Nota: el if (size <= len_dst) va antes del bucle para evitar una resta negativa
con size_t.
*/