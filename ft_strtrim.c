/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 16:11:51 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/27 00:42:12 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	is_set(char c, const char *set)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	i;
	char	*res;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && is_set(s1[start], set))
		start++;
	end = 0;
	while (s1[end])
		end++;
	while (end > start && is_set(s1[end - 1], set))
		end--;
	res = malloc(sizeof(char) * ((end - start) + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (start < end)
		res[i++] = s1[start++];
	res[i] = '\0';
	return (res);
}
/*#include <stdio.h>
int	main()
{
		char	*res1 = ft_strtrim("    HelloWorld   ", " ");
		char	*res2 = ft_strtrim("xxI love 42 guys :)xx", "x");
		
		printf("Result 1: %s\n", res1);
		printf("Result 2: %s\n", res2);

		free(res1);
		free(res2);
		return 0;
}*/
