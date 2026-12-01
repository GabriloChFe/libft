/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:33:44 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 18:48:07 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*result;
	size_t	len1;
	size_t	len2;
	size_t	i;
	size_t	j;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	result = (char *)malloc(len1 + len2 + 1);
	if (result == NULL)
		return (NULL);
	i = 0;
	while (i < len1)
	{
		result[i] = s1[i];
		i++;
	}
	j = 0;
	while (j < len2)
	{
		result[i + j] = s2[j];
		j++;
	}
	result[i + j] = '\0';
	return (result);
}

/* int	main(void)
{
	char	*result;

	result = ft_strjoin("Hola ", "Porto");
	if (!result)
		return (1);
	printf("%s\n", result);
	free(result);
	return (0);
} */

/*
¿Qué hace?
Crea una nueva cadena que contiene primero todos los caracteres de s1 y, 
a continuación, todos los caracteres de s2.

Por ejemplo: "Hola " + "Porto" → "Hola Porto".

¿Qué devuelve?
- Un puntero a la nueva cadena concatenada.
- NULL si malloc falla.

Nota: Hay que reservar espacio para los caracteres de ambas cadenas más
un byte para '\0'. Las cadenas originales no se modifican.
*/