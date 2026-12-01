/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:55:59 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:36:08 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	void	write_number(long n, int fd)
{
	char	digit;

	if (n >= 10)
		write_number(n / 10, fd);
	digit = n % 10 + '0';
	write(fd, &digit, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	num;

	num = n;
	if (num < 0)
	{
		write(fd, "-", 1);
		num = -num;
	}
	write_number(num, fd);
}

/* int	main(void)
{
	ft_putnbr_fd(-42, 1);
	ft_putchar_fd('\n', 1);
	return (0);
} */

/*
Escribe el número entero n en el descriptor fd. No devuelve ningún valor.

Por ejemplo, si llamas a ft_putnbr_fd(-42, 1), escribe -42 en la terminal.

Lo importante: no puedes escribir el número directamente con write,
porque write escribe bytes. Primero hay que convertir cada dígito del
número en un carácter, como '4' o '2'.

También hay que tratar el caso especial de INT_MIN
(el entero más pequeño posible), porque cambiarle el signo directamente puede
causar un desbordamiento.### 2. Código

Podemos usar una función auxiliar recursiva. Convertimos n a long para poder
manejar correctamente INT_MIN.
*/