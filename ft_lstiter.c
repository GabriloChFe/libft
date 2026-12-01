/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:38:50 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/28 20:18:55 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

/* static void	double_content(void *content)
{
	*(int *)content *= 2;
}

int	main(void)
{
	int		number;
	t_list	*lst;

	number = 5;
	lst = ft_lstnew(&number);
	ft_lstiter(lst, double_content);
	printf("%d\n", number);
	free(lst);
	return (0);
} */

/*
Que hace?
Recorre la lista y aplica la función f al contenido de cada nodo.
- Recibe: el primer nodo de la lista (lst) y una función (f).
- Devuelve: nada (void).
- Importante: modifica el contenido si la función f lo modifica.

No crea ni elimina nodos.
*/