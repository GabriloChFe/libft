/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:19:16 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/27 19:18:39 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/* int	main(void)
{
	printf("%d\n", ft_isascii(128));
	return (0);
} */

/* 
Qué hace: comprueba si c está en la tabla ASCII estándar (0 a 127).

Qué devuelve:
(1) si lo está.
(0) si no lo está.

Nota: los valores negativos, como EOF (-1), devuelven 0.
*/