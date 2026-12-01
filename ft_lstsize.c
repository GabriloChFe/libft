/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 15:41:13 by jechavez          #+#    #+#             */
/*   Updated: 2026/11/29 20:40:00 by jechavez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

/* int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew("uno");
	ft_lstadd_front(&lst, ft_lstnew("dos"));
	ft_lstadd_front(&lst, ft_lstnew("tres"));
	printf("Tamaño: %u\n", ft_lstsize(lst));
	free(lst->next->next);
	free(lst->next);
	free(lst);
	return (0);
} */

/*
Que hace?
Cuenta cuántos nodos hay en una lista enlazada y 

Devuelve:
Esa cantidad como unsigned int
o
Si la lista está vacía (lst == NULL), devuelve 0.
*/