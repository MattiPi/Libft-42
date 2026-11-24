/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 22:57:26 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/11/24 23:45:34 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char sep)
{
	int	i;
	int	count_words;

	i = 0;
	count_words = 0;
	while (s[i])
	{
		while (s[i] && s[i] == sep)
			i++;
		if (s[i])
			count_words++;
		while (s[i] && s[i] != sep)
			i++;
	}
	return (count_words);
}

static char	**free_split(char **split, int i)
{
	while (i >= 0)
		free(split[i--]);
	free(split);
	return (NULL);
}

static char	*next_word(char const *s, char c, int *j)
{
	int	start;

	while (s[*j] && s[*j] == c)
		(*j)++;
	start = *j;
	while (s[*j] && s[*j] != c)
		(*j)++;
	return (ft_substr(s, start, *j - start));
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	int		i;
	int		j;
	int		words;

	words = count_words(s, c);
	split = (char **)malloc(sizeof(char *) * (words + 1));
	if (!split)
		return (NULL);
	i = 0;
	j = 0;
	while (i < words)
	{
		split[i] = next_word(s, c, &j);
		if (!split[i])
			return (free_split(split, i));
		i++;
	}
	split[i] = NULL;
	return (split);
}
