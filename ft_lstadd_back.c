/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 14:23:04 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/23 01:39:36 by asdfg            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}
/*#include <stdio.h>
int	main()
{
	t_list	*lst;
	int	a = 1, b = 2;

	lst = ft_lstnew(&a);
	ft_lstadd_back(&lst, ft_lstnew(&b));

	printf("Result: %d -> %d\n", 
			*(int *)lst->content,
			*(int *)lst->next->content);
	return 0;
}*/
