/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:39:05 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/29 21:18:27 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*array;

	if (size != 0 && nmemb > (size_t)-1 / size)
		return (NULL);
	array = malloc(nmemb * size);
	if (!array)
		return (NULL);
	ft_bzero(array, (nmemb * size));
	return (array);
}

/* int	main(void)
{
	int	*ptr;

	ptr = ft_calloc(1, sizeof(int));
	if (!ptr)
		return (1);
	printf("%d\n", *ptr);
	free(ptr);
	return (0);
} */

/*
Qué hace: reserva memoria para nmemb elementos de size bytes cada uno, y la
pone toda a cero.

Hace dos cosas seguidas:
1.- Reserva la memoria (con malloc).
2.- La rellena de ceros (con tu ft_bzero).

Nota: ese 0 es el número 0 ('\0'), no el carácter '0' (48).

Por qué recibe dos números:
* nmemb: cuántos elementos quieres.
* size: cuánto mide cada uno en bytes.

Qué devuelve:
Un puntero a esa memoria.
NULL si falla.
Si nmemb o size es 0, devuelve un puntero único que se puede pasar a free
(la regla del enunciado).
*/