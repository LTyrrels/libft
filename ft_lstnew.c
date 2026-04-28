/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 19:03:47 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/27 00:45:00 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

struct s_list	*ft_lstnew(void *content)
{
	t_list	*list;

	list = malloc(sizeof(t_list));
	if (!list)
		return (NULL);
	list->content = content;
	list->next = NULL;
	return (list);
}
/*#include <stdio.h>
int main()
{
    t_list  *node;
    int     value;

    value = 42;
    node = ft_lstnew(&value);

    if (!node)
        return (1);

    printf("Content: %d\n", *(int *)node->content);
    printf("Next: %p\n", node->next);

    free(node);
    return (0);
}*/
