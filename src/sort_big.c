/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_big.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 14:23:58 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/07 15:39:30 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

static int	index_pos(t_stack *s, int target)
{
	int	i;

	i = 0;
	while (s)
	{
		if (s->index == target)
			return (i);
		s = s->next;
		i = i + 1;
	}
	return (-1);
}

static void	move_top_b(t_stack **b, int pos)
{
	int	n;
	int	i;

	n = stack_size(*b);
	if (pos <= n / 2)
	{
		i = 0;
		while (i < pos)
		{
			rb(b);
			i = i + 1;
		}
	}
	else
	{
		i = 0;
		while (i < (n - pos))
		{
			rrb(b);
			i = i + 1;
		}
	}
}

static void	push_b_by_group(t_stack **a, t_stack **b)
{
	int	chunk;
	int	next;
	int	top;

	if (stack_size(*a) <= 100)
		chunk = 15;
	else
		chunk = 30;
	next = 0;
	while (*a)
	{
		top = (*a)->index;
		if (top <= next)
			push_small(a, b, &next);
		else if (top <= next + chunk)
			push_mid(a, b, &next);
		else
			ra(a);
	}
}

static void	sort_b_to_a(t_stack **a, t_stack **b)
{
	int	target;
	int	pos;

	while (*b)
	{
		target = max_index(*b);
		pos = index_pos(*b, target);
		if (pos < 0)
			return ;
		move_top_b(b, pos);
		pa(a, b);
	}
}

void	sort_big(t_stack **a, t_stack **b)
{
	int	n;

	if (!a || !*a)
		return ;
	n = stack_size(*a);
	if (n <= 5)
	{
		sort_max_five(a, b);
		return ;
	}
	push_b_by_group(a, b);
	sort_b_to_a(a, b);
}
