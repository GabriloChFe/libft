/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:16:54 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 20:12:26 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = *lst;
		*lst = (*lst)->next;
		del(temp->content);
		free(temp);
	}
}

/* static void	del_content(void *content)
{
	(void)content;
}

int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew("Hola");
	ft_lstclear(&lst, del_content);
	return (0);
} */

/*
Que hace?
Elimina todos los nodos de una lista, desde el primero hasta el último.

Recibe:
- lst: la dirección del puntero al primer nodo.
- del: una función que libera el contenido de cada nodo.

Al terminar, deja *lst en NULL, indicando que la lista está vacía.

No imprime nada ni devuelve un resultado visible, porque ft_lstclear
tiene tipo de retorno void.
*/