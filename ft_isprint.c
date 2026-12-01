/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:31:16 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/27 19:19:12 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= ' ' && c <= '~')
		return (1);
	return (0);
}

/* int	main(void)
{
	printf("%d\n", ft_isprint(31));
	return (0);
} */

/*
Qué hace: comprueba si c es un carácter imprimible (del espacio, 32, a '~', 126).

Qué devuelve: 
(1) imprimible. 
(0) no imprimible.
*/