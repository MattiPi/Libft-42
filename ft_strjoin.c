/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:22:54 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/11/24 13:32:12 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1len;
	size_t	s2len;
	int		i;
	char	*join;

	s1len = ft_strlen(s1);
	s2len = ft_strlen(s2);
	join = (char *)malloc(sizeof(char) * (s1len + s2len + 1));
	if (!join)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		join[i] = s1[i];
		i++;
	}
	while (s2[i - s1len])
	{
		join[i] = s2[i - s1len];
		i++;
	}
	join[i] = '\0';
	return (join);
}
