/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:56:23 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/11/23 15:28:33 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	main(void)
{
	char	dest[] = "ciao";

	printf("%s\n", (char *)ft_memcpy(dest, "margarit", 3));
	return (0);
}
