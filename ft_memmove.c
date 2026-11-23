/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:31:17 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/11/23 15:41:04 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*buf_dest;
	const unsigned char	*buf_src;
	size_t				i;

	buf_dest = dest;
	buf_src = src;
	if (dest < src)
	{
		i = 0;
		while (i < n)
		{
			buf_dest[i] = buf_src[i];
			i++;
		}
	}
	else
	{
		i = n;
		while (i > 0)
		{
			i--;
			buf_dest[i] = buf_src[i];
		}
	}
	return (dest);
}
