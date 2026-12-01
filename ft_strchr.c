/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 14:01:37 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 17:59:38 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	i;
	char	cast_c;

	i = 0;
	cast_c = (char)c;
	while (s[i] != '\0')
	{
		if (s[i] == cast_c)
			return ((char *)&s[i]);
		i++;
	}
	if (cast_c == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

/* int	main(void)
{
	char	*s = "hola";

	printf("%s | %s\n", ft_strchr(s, 'l'), strchr(s, 'l'));
	printf("%p | %p\n", (void *)ft_strchr(s, 'z'), (void *)strchr(s, 'z'));
	printf("%d | %d\n", ft_strchr(s, '\0') == s + 4, strchr(s, '\0') == s + 4);
	return (0);
} */

/*
Qué hace: busca la primera aparición del carácter c en el string s.

Qué devuelve:
Un puntero a esa posición.
NULL si no está.

Nota: c llega como int pero se compara como char. El '\0' también cuenta
como carácter buscable.
*/