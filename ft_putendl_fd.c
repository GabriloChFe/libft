/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:03:28 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:34:21 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char	*s, int fd)
{
	if (s == NULL || fd < 0)
		return ;
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}

/* int	main(void)
{
	ft_putendl_fd("Hola, mundo!", 1);
	ft_putendl_fd("Segunda linea",1);
	ft_putendl_fd("Mensaje de error", 2);
	return (0);
} */

/* 
Que hace?
Escribe una cadena en el descriptor indicado por fd y
añade un salto de línea (\n) al final.

Que devuelve:
No devuelve ningún valor.
*/