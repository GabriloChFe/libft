/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:29:51 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/27 19:16:53 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')
		|| (c >= '0' && c <= '9'))
		return (1);
	return (0);
}

/* int	main(void)
{
	printf("%d\n", ft_isalnum(' '));
	return (0);
} */

/* 
Qué hace: comprueba si c es una letra o un dígito.

Qué devuelve: 
(1) si lo es.
(0) si no lo es.

Nota: reutiliza ft_isalpha y ft_isdigit con ||.
*/
