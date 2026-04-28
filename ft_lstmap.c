/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 14:33:00 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/23 02:07:47 by asdfg            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;

	new_list = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (lst)
	{
		new_node = ft_lstnew(f(lst->content));
		if (!new_node)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
/*#include <stdio.h>
void	*add_one(void *content)
{
	int	*new = malloc(sizeof(int));
	*new = *(int *)content + 1;
	return (new);
}

void	del(void *content)
{
	free(content);
}

int		main()
{
	t_list	*lst;
	t_list	*mapped;
	int	a = 1, b = 2, c = 3;

	lst = ft_lstnew(&a);
	ft_lstadd_back(&lst, ft_lstnew(&b));
	ft_lstadd_back(&lst, ft_lstnew(&c));

	mapped = ft_lstmap(lst, add_one, del);
	while (mapped)
	{
		printf("Result (mapped): %d\n", *(int *)mapped->content);
		mapped = mapped->next;
	}
	return 0;
}*/
