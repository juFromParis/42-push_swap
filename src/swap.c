/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 10:29:28 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/09 09:44:43 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

static	int	swap(t_stack **s)
{
	t_stack	*n1;
	t_stack	*n2;

	if (!s || !*s || !(*s)->next)
		return (0);
	n1 = *s;
	n2 = n1->next;
	n1->next = n2->next;
	n2->next = n1;
	*s = n2;
	return (1);
}

void	sa(t_stack **a)
{
	if (swap(a))
		ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack **b)
{
	if (swap(b))
		ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack **a, t_stack **b)
{
	int	da;
	int	db;

	da = swap(a);
	db = swap(b);
	if (da || db)
		ft_putstr_fd("ss\n", 1);
}
