/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 15:44:57 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/10 11:31:13 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

void	stack_free(t_stack **s)
{
	t_stack	*tmp;
	t_stack	*current;

	current = *s;
	while (current != NULL)
	{
		tmp = current;
		current = current->next;
		free(tmp);
	}
	*s = NULL;
}

void	error_exit(t_stack **a)
{
	stack_free(a);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
