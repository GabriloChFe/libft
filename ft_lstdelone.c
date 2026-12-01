/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:19:10 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 20:01:27 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (lst == NULL)
		return ;
	del(lst->content);
	free(lst);
}

/* static void	del_content(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew(malloc(sizeof(int)));
	if (!lst)
		return (1);
	ft_lstdelone(lst, del_content);
	return (0);
} */

/*
Que hace?
1.- Ejecutar del para liberar el contenido del nodo.
2.- Liberar el propio nodo con free(lst).

Recibe:
- lst: el nodo que se va a eliminar.
- del: un puntero a una función que sabe cómo liberar el contenido del nodo.

Importante: libera solo ese nodo. No libera el nodo siguiente (lst->next).
*/