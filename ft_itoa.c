/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:00:08 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:12:37 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	digit_count(long n)
{
	size_t	count;

	count = 0;
	while (n > 0)
	{
		count++;
		n /= 10;
	}
	if (count == 0)
		count = 1;
	return (count);
}

static void	write_digits(char *str, long num, size_t len)
{
	if (num == 0)
		str[--len] = '0';
	while (num > 0)
	{
		str[--len] = num % 10 + '0';
		num /= 10;
	}
	if (len > 0)
		str[0] = '-';
}

char	*ft_itoa(int n)
{
	long	num;
	size_t	len;
	char	*str;

	num = n;
	if (num < 0)
		num = -num;
	len = digit_count(num);
	if (n < 0)
		len++;
	str = (char *)malloc(len + 1);
	if (str == NULL)
		return (NULL);
	str[len] = '\0';
	write_digits(str, num, len);
	return (str);
}

/* int	main(void)
{
	char	*str;

	str = ft_itoa(-42);
	printf("%s\n", str);
	free(str);
	return (0);
} */

/*
Qué hace?
Convierte un número entero (int) en una cadena de caracteres.

Qué devuelve?
Devuelve la cadena creada con malloc
o
NULL si falla la asignación.
 */