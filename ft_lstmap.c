/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:49:21 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 20:25:01 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *),
		void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*new_node;
	void	*new_content;

	new_lst = NULL;
	if (!f || !del)
		return (NULL);
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_node);
		lst = lst->next;
	}
	return (new_lst);
}

/* static void	*double_content(void *content)
{
	int	*result;

	result = malloc(sizeof(int));
	if (!result)
		return (NULL);
	*result = *(int *)content * 2;
	return (result);
}

static void	del_content(void *content)
{
	free(content);
}

int	main(void)
{
	int		number;
	t_list	*lst;
	t_list	*mapped;

	number = 5;
	lst = ft_lstnew(&number);
	mapped = ft_lstmap(lst, double_content, del_content);
	printf("%d\n", *(int *)mapped->content);
	ft_lstdelone(mapped, del_content);
	free(lst);
	return (0);
} */

/*
Que hace?
Recorre una lista y aplica f al contenido de cada nodo. Con cada resultado,
crea un nodo nuevo y lo añade a una lista nueva.

- La lista original no se modifica.
- Devuelve la nueva lista.
- Si falla la creación de un nodo, libera el contenido correspondiente y los
nodos ya creados.
- del indica cómo liberar el contenido de los nodos.

La diferencia con ft_lstiter es que ft_lstiter modifica o usa el contenido de
la lista existente; ft_lstmap construye otra lista.
*/