/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:18:10 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 18:43:05 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	s_len;
	size_t	sub_len;
	size_t	i;

	s_len = ft_strlen(s);
	if (start >= s_len)
		sub_len = 0;
	else if (len > s_len - start)
		sub_len = s_len - start;
	else
		sub_len = len;
	substr = (char *)malloc(sub_len + 1);
	if (substr == NULL)
		return (NULL);
	i = 0;
	while (i < sub_len)
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}

/* int	main(void)
{
	char	*result;

	result = ft_substr("Hola Porto", 5, 3);
	if (!result)
		return (1);
	printf("%s\n", result);
	free(result);
	return (0);
} */

/*
¿Qué hace?
Crea una nueva cadena que contiene una parte de la cadena original s, comenzando
en el índice start y copiando como máximo len caracteres.

¿Qué devuelve?
- Un puntero a la nueva subcadena.
- NULL si malloc falla.
Si start está más allá del final de s, devuelve una cadena vacía (""), siempre
que la reserva de memoria tenga éxito.

Nota
Debes reservar espacio para los caracteres que vas a copiar más un byte
para '\0'. 
La subcadena no debe modificar la cadena original.
*/