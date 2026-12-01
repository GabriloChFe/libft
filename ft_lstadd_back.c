/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:39:43 by jechavez          #+#    #+#             */
/*   Updated: 2026/12/01 17:31:53 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	if (!*lst == NULL)
	{
		*lst = new;
		return ;
	}
	ft_lstlast(*lst)->next = new;
}

/* int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew("uno");
	ft_lstadd_back(&lst, ft_lstnew("dos"));
	ft_lstadd_back(&lst, ft_lstnew("tres"));
	printf("%s\n", (char *)lst->content);
	printf("%s\n", (char *)lst->next->content);
	printf("%s\n", (char *)lst->next->next->content);
	free(lst->next->next);
	free(lst->next);
	free(lst);
	return (0);
} */

/*
Que hace?
Añade el nodo new al final de la lista. No crea un nodo ni reserva memoria:
conecta el nodo que recibe.
- lst es la dirección del puntero al primer nodo.
- new es el puntero al nodo que queremos añadir.
- Si la lista está vacía, new se convierte en el primer nodo.
- Si new es NULL o lst es NULL, no hace nada.
*/