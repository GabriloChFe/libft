/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:55:51 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/27 19:20:52 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

/* int	main(void)
{
	printf("\"42 Porto\" has %zu characters.\n", ft_strlen("42 Porto"));
	return (0);
} */

/* 
Qué hace: calcula la longitud de un string, sin contar el '\0'.

Qué devuelve: esa longitud, como size_t.
*/