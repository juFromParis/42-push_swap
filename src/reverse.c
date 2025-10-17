/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 14:33:56 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/09 09:42:37 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

static	int	reverse(t_stack **s)
{
	t_stack	*pre_last;
	t_stack	*last;

	if (!s || !*s || !(*s)->next)
		return (0);
	pre_last = NULL;
	last = *s;
	while (last->next)
	{
		pre_last = last;
		last = last->next;
	}
	pre_last->next = NULL;
	last->next = *s;
	*s = last;
	return (1);
}

void	rra(t_stack **a)
{
	if (reverse(a))
		ft_putstr_fd("rra\n", 1);
}

void	rrb(t_stack **b)
{
	if (reverse(b))
		ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_stack **a, t_stack **b)
{
	int	da;
	int	db;

	da = reverse(a);
	db = reverse(b);
	if (da || db)
		ft_putstr_fd("rrr\n", 1);
}
