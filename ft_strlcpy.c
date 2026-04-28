/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:39:47 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/22 17:38:36 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	i = 0;
	src_len = ft_strlen(src);
	if (size == 0)
		return (src_len);
	while (i < size - 1 && src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}
/*#include <stdio.h>
int     main()
{
	char src[] = "HelloWorld";
	char dst[9];
	size_t ret;

	ret = ft_strlcpy(dst, src, sizeof(dst));
        printf("Result: %s\n", dst);
	printf("Length: %zu", ret);
        return 0;
}*/
