/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:35:00 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:24:14 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

/* static void	to_upper(unsigned int i, char *c)
{
	(void)i;
	*c = *c - 32;
}

int	main(void)
{
	char	str[] = "hola";

	ft_striteri(str, to_upper);
	printf("%s\n", str);
	return (0);
} */

/*
¿Qué hace ft_striteri?
Recorre la cadena s carácter por carácter y llama a la función f para cada
uno, pasándole:

1. El índice del carácter.
2. La dirección del carácter, para que f pueda modificarlo.

A diferencia de ft_strmapi, no crea una cadena nueva: modifica la cadena
original y no devuelve nada.
*/