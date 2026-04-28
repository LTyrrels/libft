/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 14:25:41 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/23 01:45:12 by asdfg            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*#include <stdio.h>
void	del(void *content)
{
	free(content);
}

int	main()
{
	int	*a = malloc(sizeof(int));
	t_list	*node;

	*a = 42;
	node = ft_lstnew(a);
	printf("Result (before delete): %d\n", *(int *)node->content);
	ft_lstdelone(node, del);
	printf("Result: Node deleted.\n");
}*/
