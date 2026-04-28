/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:21:26 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/27 08:09:15 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	char	*res;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		res[i] = s[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}
/*#include <stdio.h>
int	main()
{
	char	str[] = "HelloWorld";
	char	*sub1 = ft_substr(str, 0, 5);
	char	*sub2 = ft_substr(str, 7, 5);

	printf("Result: %s\n", str);
	printf("Result 1: %s\n", sub1);
	printf("Result 2: %s", sub2);
	free(sub1);
	free(sub2);
	return 0;
}*/
