/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:43:48 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 18:59:42 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_in_set(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*result;
	size_t	start;
	size_t	end;
	size_t	i;

	start = 0;
	end = ft_strlen(s1);
	while (start < end && is_in_set(s1[start], set))
		start++;
	while (end > start && is_in_set(s1[end - 1], set))
		end--;
	result = (char *)malloc(end - start + 1);
	if (result == NULL)
		return (NULL);
	i = 0;
	while (start < end)
		result[i++] = s1[start++];
	result[i] = '\0';
	return (result);
}

/* int	main(void)
{
	char	*result;

	result = ft_strtrim("  Hola Porto  ", " ");
	if (!result)
		return (1);
	printf("%s\n", result);
	free(result);
	return (0);
} */

/*
¿Qué hace?
Crea una copia de s1 eliminando del principio y del final todos los caracteres
que aparezcan en set.

No elimina los caracteres de set que estén en medio de la cadena.

¿Qué devuelve?
- Un puntero a la nueva cadena recortada.
- NULL si malloc falla.

Nota:
Para saber si un carácter pertenece a set, usaremos una función auxiliar static. 
La función principal encuentra dónde empieza y termina la parte que debemos
conservar, reserva memoria y copia esa parte.
*/