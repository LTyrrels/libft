/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 14:14:43 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/23 01:25:01 by asdfg            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*#include <stdio.h>
int	main()
{
	t_list *lst;
	int	a = 1;
	int	b = 2;

	lst = ft_lstnew(&a);
	ft_lstadd_front(&lst, ft_lstnew(&b));

	printf("Result 1: %d\n", *(int *)lst->content);
	printf("Result 2: %d\n", *(int *)lst->next->content);

	free(lst->next);
	free(lst);
	return 0;
}*/
