/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jducamp <jducamp@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 16:10:49 by jducamp           #+#    #+#             */
/*   Updated: 2026/04/23 01:51:05 by asdfg            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count(char const *s, char c)
{
	int	i;
	int	w;

	i = 0;
	w = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
			w++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (w);
}

static char	*copy(char const *str, int s, int e)
{
	int		i;
	char	*word;

	word = malloc(sizeof(char) * (e - s) + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (s < e)
	{
		word[i] = str[s];
		i++;
		s++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_all(char **res, int j)
{
	while (j > 0)
	{
		j--;
		free(res[j]);
	}
	free (res);
}

static int	insert(char **res, char const *s, char c)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	start = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
		{
			res[j] = copy(s, start, i);
			if (!res[j])
				return (free_all(res, j), 0);
			j++;
		}
	}
	res[j] = '\0';
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**res;

	if (!s)
		return (NULL);
	res = malloc(sizeof(char *) * (count(s, c) + 1));
	if (!res)
		return (NULL);
	if (!insert(res, s, c))
		return (NULL);
	return (res);
}
/*#include <stdio.h>
int	main()
{
	char **res = ft_split("HelloWorld 42", 'o');
	int	i = 0;

	while (res[i])
	{
		printf("[%d] %s\n", i, res[i]);
		free(res[i]);
		i++;
	}
	free(res);
	return 0;
}*/
