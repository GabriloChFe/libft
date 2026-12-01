/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:51:01 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/27 19:14:17 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

/* int	main(void)
{
	printf("%d\n", ft_isdigit('2'));
	return (0);
}  */

/* 
Qué hace: comprueba si c es un dígito ('0' a '9').

Qué devuelve: 
(1) distinto de cero, si es.
(0) si no.

Nota: '5' vale 53 en ASCII, y 5 (sin comillas) no es un dígito.
*/