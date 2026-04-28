/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 14:53:01 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/27 07:54:22 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*p;

	p = (unsigned char *)s;
	while (n)
	{
		if (*p == (unsigned char)c)
			return (p);
		p++;
		n--;
	}
	return (NULL);
}
/*#include <stdio.h>
int     main()
{
	char str[] = "abcdef";
    char *res = ft_memchr(str, 'c', 6);
	
	if (res)
		printf("Result: '%c' in position : %ld", *res, res - str);
	else
        	printf("Not found");
        return 0;
}*/
