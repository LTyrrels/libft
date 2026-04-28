/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 14:49:35 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/27 00:49:50 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	size_t	total;
	void	*ptr;

	total = n * size;
	if (size != 0 && n > total / size)
		return (NULL);
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, total);
	return (ptr);
}
/*#include <stdio.h>
int	main()
{
	int	*arr = (int *)ft_calloc(5, sizeof(int));
	void	*zero = ft_calloc(0, sizeof(int));
	if (!arr)
	{
		printf("Failed");
		return 1;
	}
	printf("Result 1: ");
	for (int i = 0; i < 5; i++)
		printf("%d ", arr[i]);
	free(arr);
	printf("Result 2 (calloc size 0, must return NULL or Pointer): %p", zero);
	free(zero);
}*/
