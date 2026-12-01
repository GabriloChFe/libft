/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 17:14:38 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 18:15:03 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while (i + j < len && little[j] != '\0' && big[i + j] == little[j])
			j++;
		if (little [j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

/* int	main(void)
{
	char	*result;

	result = ft_strnstr("hola mundo", "mun", 10);
	if (result)
		printf("Encontrado: %s\n", result);
	else
		printf("No encontrado\n");
	result = ft_strnstr("hola mundo", "xyz", 10);
	if (result)
		printf("Encontrado: %s\n", result);
	else
		printf("No encontrado\n");
	return (0);
} */

/*
Qué hace: busca la primera aparición del string little dentro de big,
mirando como máximo los primeros len caracteres de big.

Qué devuelve:
Si little está vacío (""), devuelve big.
Si little aparece, un puntero al primer carácter de esa aparición en big.
Si no aparece, NULL.
*/