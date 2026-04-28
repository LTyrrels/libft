/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 16:59:33 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/22 17:13:33 by jducamp          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}
/*#include <stdio.h>
int     main()
{
        printf("%d\n", ft_isalnum('a'));
        printf("%d\n", ft_isalnum('5'));
	printf("%d", ft_isalnum(' '));
        return 0;
}*/
