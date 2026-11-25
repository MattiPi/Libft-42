/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:56:23 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/11/25 17:44:06 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <fcntl.h>

int	main(void)
{
	int	fd = open("ciao.txt", O_RDWR);
	if (fd > 0)
		ft_putchar_fd('a', fd);
	else
		write(2, "mannaggia", 9);
	return (0);
}
