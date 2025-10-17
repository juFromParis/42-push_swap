/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_max_five.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 10:23:41 by jderachi          #+#    #+#             */
/*   Updated: 2025/09/17 11:11:36 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

static	int	last_index(t_stack *s)
{
	while (s && s->next)
		s = s->next;
	if (s)
		return (s->index);
	return (0);
}

static	int	find_insert_pos(t_stack *a, int idx)
{
	int		pos;
	int		min_i;
	int		max_i;
	int		prev_i;
	t_stack	*cur;

	pos = 0;
	if (!a)
		return (0);
	min_i = min_val(a);
	max_i = max_val(a);
	if (idx < min_i || idx > max_i)
		return (min_pos(a));
	prev_i = last_index(a);
	cur = a;
	while (cur)
	{
		if (prev_i < idx && idx < cur->index)
			return (pos);
		prev_i = cur->index;
		cur = cur->next;
		pos++;
	}
	return (0);
}

static void	rotate_to_top(t_stack **a, int pos)
{
	int	n;

	n = stack_size(*a);
	if (pos <= n / 2)
	{
		while (pos > 0)
		{
			ra(a);
			pos--;
		}
	}
	else
	{
		while (pos < n)
		{
			rra(a);
			pos++;
		}
	}
}

void	sort_max_five(t_stack **a, t_stack **b)
{
	int	k;
	int	pos;
	int	ins ;

	k = stack_size(*a) - 3;
	while (k-- > 0)
	{
		pos = min_pos(*a);
		rotate_to_top(a, pos);
		pb(a, b);
	}
	sort_max_three(a);
	while (*b)
	{
		ins = find_insert_pos(*a, (*b)->index);
		rotate_to_top(a, ins);
		pa(a, b);
	}
	pos = min_pos(*a);
	rotate_to_top(a, pos);
}
