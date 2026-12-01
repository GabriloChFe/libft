/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:51:16 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 18:39:11 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*copy;
	size_t	i;

	copy = (char *)malloc(ft_strlen(s) + 1);
	if (copy == NULL)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		copy[i] = s[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

/* int	main(void)
{
	char	*copy;

	copy = ft_strdup("Hola Porto");
	if (!copy)
		return (1);
	printf("%s\n", copy);
	free(copy);
	return (0);
} */

/*
Qué hace: Crea una copia de la cadena src en un nuevo espacio de memoria.

Qué devuelve:
* Un puntero a la nueva copia de la cadena.
* NULL si malloc no consigue reservar memoria.

Nota: Hay que reservar espacio para todos los caracteres de src más el
terminador '\0'.

En Libft, ft_strdup puede utilizar malloc.
*/