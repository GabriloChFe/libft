/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:36:53 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:02:24 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] != '\0' && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

static char	*copy_word(char const *s, size_t start, size_t len)
{
	char	*word;
	size_t	i;

	word = (char *)malloc(len + 1);
	if (word == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[start + i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static char	**free_split(char **array, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		free(array[i]);
		i++;
	}
	free(array);
	return (NULL);
}

static char	**fill_array(char **array, char const *s, char c)
{
	size_t	i;
	size_t	start;
	size_t	index;

	i = 0;
	index = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
		{
			start = i;
			while (s[i] != '\0' && s[i] != c)
				i++;
			array[index] = copy_word(s, start, i - start);
			if (array[index] == NULL)
				return (free_split(array, index));
			index++;
		}
	}
	array[index] = NULL;
	return (array);
}

char	**ft_split(char const *s, char c)
{
	char	**array;

	if (s == NULL)
		return (NULL);
	array = (char **)malloc((count_words(s, c) + 1) * sizeof(char *));
	if (array == NULL)
		return (NULL);
	return (fill_array(array, s, c));
}

/* int	main(void)
{
	char	**words;
	size_t	i;

	words = ft_split("hola mundo", ' ');
	if (words == NULL)
		return (1);
	i = 0;
	while (words[i] != NULL)
	{
		printf("%s\n", words[i]);
		free(words[i]);
		i++;
	}
	free(words);
	return (0);
} */

/*
¿Qué hace?
Divide la cadena s en varias cadenas, usando el carácter c como 
separador. Por ejemplo, si s = "Hola,Porto,42" y c = ',', devuelve 
un array con:
"Hola"
"Porto"
"42"
NULL

Los separadores no se incluyen en las palabras. Los separadores 
consecutivos tampoco generan palabras vacías.

¿Qué devuelve?
Un array de punteros a cadenas (char **):
- Cada palabra tiene su propia memoria reservada.
- El array termina con un puntero NULL.
- Si alguna reserva de memoria falla, devuelve NULL.

Nota importante
Hay que reservar memoria para dos cosas:
1. El array de punteros, que contendrá las direcciones de las palabras.
2. Cada palabra, por separado.
Cuando una reserva falla, debemos liberar lo que ya habíamos reservado. 
Para eso usaremos una función auxiliar que libera las palabras ya creadas
y el array.
*/