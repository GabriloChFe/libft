/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:26:32 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:54:49 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

/* int	main(void)
{
	t_list	*lst;
	t_list	*last;

	lst = ft_lstnew("uno");
	ft_lstadd_front(&lst, ft_lstnew("dos"));
	ft_lstadd_front(&lst, ft_lstnew("tres"));
	last = ft_lstlast(lst);
	printf("%s\n", (char *)last->content);
	free(last);
	free(lst->next);
	free(lst);
	return (0);
} */

/*
Que hace?
Recorre una lista enlazada y devuelve un puntero al último nodo.

El último nodo es aquel cuyo miembro next vale NULL.
- Si la lista está vacía (lst == NULL), devuelve NULL.
- Si tiene un solo nodo, devuelve ese mismo nodo.
- No modifica la lista.
*/