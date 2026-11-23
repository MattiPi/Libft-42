/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:18:36 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/11/23 15:24:35 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*buf_dest;
	const unsigned char	*buf_src;

	buf_dest = dest;
	buf_src = src;
	while (n > 0)
	{
		*buf_dest++ = *buf_src++;
		n--;
	}
	return (dest);
}
