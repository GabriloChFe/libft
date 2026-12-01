/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:19:05 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 19:44:52 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
}

/* int	main(void)
{
	t_list	*lst;
	t_list	*node;
	t_list	*temp;

	lst = ft_lstnew("Hola");
	node = ft_lstnew("Porto");
	ft_lstadd_front(&lst, node);
	while (lst)
	{
		printf("%s\n", (char *)lst->content);
		temp = lst;
		lst = lst->next;
		free(temp);
	}
	return (0);
} */

/*
Que hace?
Añade el nodo new al principio de la lista. No crea un nodo nuevo ni reserva
memoria: solo cambia los punteros para enlazarlo.

diferencia entre los parámetros:
- new es un puntero al nodo que quieres añadir.
- lst es un puntero al puntero que apunta al primer nodo de la lista.
Es t_list ** porque la función necesita poder cambiar cuál es el primer nodo.

La operación esencial es:
1. Hacer que new->next apunte al primer nodo actual.
2. Actualizar el puntero inicial de la lista para que apunte a new.
*/