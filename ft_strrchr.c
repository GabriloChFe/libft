/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:25:27 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 18:01:56 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	char	*last;
	char	cast_c;

	i = 0;
	last = NULL;
	cast_c = (char)c;
	while (s[i] != '\0')
	{
		if (s[i] == cast_c)
			last = (char *)&s[i];
		i++;
	}
	if (cast_c == '\0')
		return ((char *)&s[i]);
	return (last);
}

/* int	main(void)
{
	char	*s = "hola mundo";

	printf("%ld | %ld\n", ft_strrchr(s, 'o') - s, strrchr(s, 'o') - s);
	printf("%p | %p\n", (void *)ft_strrchr(s, 'z'), (void *)strrchr(s, 'z'));
	printf("%d | %d\n", ft_strrchr(s, '\0') == s + 10,
	strrchr(s, '\0') == s + 10);
	printf("%p | %p\n", (void *)ft_strrchr("", 'a'), (void *)strrchr("", 'a'));
	return (0);
} */

/*
Qué hace: busca la última aparición del carácter c en el string s.

Qué devuelve:
Un puntero a esa posición.
NULL si no está.

Nota: recorre el string entero y actualiza un puntero en cada coincidencia.
El '\0' también cuenta.
*/