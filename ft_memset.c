/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:17:09 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/22 17:23:35 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;

	p = (unsigned char *) s;
	while (n)
	{
		*p = c;
		p++;
		n--;
	}
	return (s);
}
/*#include <stdio.h>
int     main()
{
	char buffer[20];

        ft_memset(buffer, 'A', sizeof(buffer));
	printf("After memset:\n");
	for (int i = 0; i < 20; i++)
		printf("%c ", buffer[i]);
        return 0;
}*/
