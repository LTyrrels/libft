/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:30:36 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/27 00:15:42 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	size_t	i;
	char	*dup;

	len = ft_strlen(s);
	dup = malloc(len + 1);
	i = 0;
	if (!dup)
		return (NULL);
	while (i < len)
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
/*#include <stdio.h>
int	main()
{
	char	*copy = ft_strdup("HelloWorld");
	char	*empty = ft_strdup("");
	if (!copy)
	{
		printf("Failed");
		return 1;
	}
	printf("Result 1: %s\n", copy);
	copy[0] = 'X';
	printf("  Modified: %s\n", copy);
	printf("  Original: HelloWorld\n\n");
	free(copy);

	printf("Result 2: '%s'", empty);
	free(empty);
	return 0;
}*/
