/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:31:18 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/22 17:44:44 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (char) c)
			return ((char *) s);
		s++;
	}
	if (c == '\0')
		return ((char *) s);
	return (NULL);
}
/*#include <stdio.h>
int     main()
{
        char *res1 = ft_strchr("abcdef", 'c');
        printf("Result: %c position %ld", *res1, res1 - "abcdef");
        return 0;
}*/
