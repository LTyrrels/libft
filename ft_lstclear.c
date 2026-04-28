/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 14:27:05 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/23 01:53:35 by asdfg            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
	*lst = NULL;
}
/*#include <stdio.h>
void	del(void *content)
{
	free(content);
}

int	main()
{
	t_list *lst;
	int	*a = malloc(sizeof(int));
	int	*b = malloc(sizeof(int));

	*a = 1;
	*b = 2;

	lst = ft_lstnew(a);
	ft_lstadd_back(&lst, ft_lstnew(b));

	ft_lstclear(&lst, del);
	printf("Result (List cleared): %p\n", lst);
	return 0;
}*/
