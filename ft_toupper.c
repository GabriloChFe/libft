/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:00:01 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 17:55:33 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c = c - 32;
	return (c);
}

/* int	main(void)
{
	printf("antes: %c\ndepois: %c\n", 'a', ft_toupper('a'));
	return (0);
} */

/* 
Qué hace: convierte una letra minúscula en mayúscula.

Qué devuelve: la mayúscula, o c sin cambios si no era minúscula.

Nota: recibe y devuelve un int.
*/