/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 15:18:03 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/27 18:25:01 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}

/* #include <stdio.h>

int	main(void)
{
	printf("%d", ft_isalpha('@'));
	return (0);
} */

/* 
Qué hace: comprueba si c es una letra (A-Z o a-z).
Qué devuelve: un valor distinto de cero (1 en tu caso) si lo es, y 0 si no.
*/