/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:56:23 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/11/25 18:02:29 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	main(void)
{
	t_list	*list;
	t_list	*current;
	t_list	*next;
	t_list	*node;

	list = NULL;
	node = ft_lstnew("terzo");
	ft_lstadd_front(&list, node);
	node = ft_lstnew("secondo");
	ft_lstadd_front(&list, node);
	node = ft_lstnew("primo");
	ft_lstadd_front(&list, node);
	printf("Dimensione lista: %d\n", ft_lstsize(list));
	printf("Contenuto della lista:\n");
	current = list;
	while (current)
	{
		printf("- %s\n", (char *)current->content);
		current = current->next;
	}
	current = list;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	return (0);
}
