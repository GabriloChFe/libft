/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:52:05 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:27:07 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

/* int	main(void)
{
	ft_putchar_fd('A', 1);
	ft_putchar_fd('\n', 1);
	ft_putchar_fd('B', 2);
	ft_putchar_fd('\n', 2);
	return (0);
} */

/*
Escribe un carácter (c) en el destino indicado por fd. No devuelve ningún valor.

El parámetro fd es un descriptor de archivo: por ejemplo, 1 representa la salida
estándar (normalmente la terminal) y 2 representa la salida de errores.
*/