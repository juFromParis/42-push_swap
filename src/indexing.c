/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 15:52:15 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/09 09:41:38 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

void	set_index(t_stack *s)
{
	t_stack		*current;
	t_stack		*others;
	int			index;

	current = s;
	while (current)
	{
		others = s;
		index = 0;
		while (others)
		{
			if (others->value < current->value)
				index++;
			others = others->next;
		}
		current->index = index;
		current = current->next;
	}
}

int	min_pos(t_stack *a)
{
	t_stack	*cur;
	int		i;
	int		pos;
	int		min_idx;

	cur = a;
	i = 0;
	pos = 0;
	min_idx = cur->index;
	while (cur)
	{
		if (cur->index < min_idx)
		{
			min_idx = cur->index;
			pos = i;
		}
		i++;
		cur = cur->next;
	}
	return (pos);
}

int	min_val(t_stack *a)
{
	int			m;
	t_stack		*p;

	m = a->index;
	p = a->next;
	while (p)
	{
		if (p->index < m)
			m = p->index;
		p = p->next;
	}
	return (m);
}

int	max_val(t_stack *a)
{
	int			m;
	t_stack		*p;

	m = a->index;
	p = a->next;
	while (p)
	{
		if (p->index > m)
			m = p->index;
		p = p->next;
	}
	return (m);
}

int	max_index(t_stack *s)
{
	int	max;

	max = -2147483648;
	while (s)
	{
		if (s->index > max)
			max = s->index;
		s = s->next;
	}
	return (max);
}
