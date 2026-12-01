/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:22:43 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 20:29:08 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	size_t	i;

	if (s == NULL || fd < 0)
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