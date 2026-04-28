/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 17:03:30 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/22 17:41:48 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*#include <stdio.h>
int     main()
{
        printf("%d\n", ft_isprint('a'));
        printf("%d\n", ft_isprint(5));
	printf("%d", ft_isprint('\t'));
        return 0;
}*/
