/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:11:06 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:18:23 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*result;
	unsigned int	i;

	if (s == NULL || f == NULL)
		return (NULL);
	result = (char *)malloc(ft_strlen(s) + 1);
	if (result == NULL)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}

/* static char	to_upper(unsigned int i, char c)
{
	(void)i;
	return (c - 32);
}

int	main(void)
{
	char	*result;

	result = ft_strmapi("hola", to_upper);
	printf("%s\n", result);
	free(result);
	return (0);
} */

/*
Qué hace?
Aplica una función a cada carácter de una cadena, utilizando también
su posición (índice).

Devuelve: 
Una nueva cadena 
o 
NULL si falla malloc.
*/