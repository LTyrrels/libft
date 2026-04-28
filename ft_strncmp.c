/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:34:14 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/27 00:24:38 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (s1[i] || s2[i]))
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}
/*#include <stdio.h>
int	main()
{
	int	cmp = ft_strncmp("abcde", "abcdf", 5);
	int	cmp1 = ft_strncmp("abcde", "abcde", 5);
	printf("Result 1: %d\n", cmp);
	printf("Result 2: %d", cmp1);
	return 0;
}*/
