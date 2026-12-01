/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:49:44 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 17:56:42 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c = c + 32;
	return (c);
}

/* int	main(void)
{
	printf("antes: %c\ndepois: %c\n", 'A', ft_tolower('A'));
	return (0);
} */

/* 
Qué hace: convierte una letra mayúscula en minúscula.

Qué devuelve: la minúscula, o c sin cambios si no era mayúscula.
*/