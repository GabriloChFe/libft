/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 18:51:16 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:39:39 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}

/* int	main(void)
{
	t_list	*node;

	node = ft_lstnew("Hola");
	printf("%s\n", (char *)node->content);
	free(node);
	return (0);
} */

/*
Que hace?
Crea un nuevo nodo de la lista enlazada y devuelve un puntero a él.

Cada nodo tiene dos miembros:
- content: guarda el contenido que recibe la función.
- next: apunta al siguiente nodo. Como el nodo es nuevo, se inicializa en NULL.

La función no copia el contenido: guarda el mismo puntero que recibe.
*/