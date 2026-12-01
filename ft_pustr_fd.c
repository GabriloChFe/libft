/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pustr_fd.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:20:40 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 20:32:45 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		write(fd, &s[i], 1);
		i++;
	}
}

/* int	main(void)
{
	ft_putstr_fd("Hola, mundo!", 1);
	ft_putchar_fd('\n', 1);
	ft_putstr_fd("Mensaje de error\n", 2);
	return (0);
} */

/*
Escribe una cadena completa (s) en el destino indicado por fd.
No devuelve ningún valor.

Como la función externa permitida es write, puedes usarla
para escribir la cadena.
*/