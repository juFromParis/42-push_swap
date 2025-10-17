/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 15:27:55 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/10 11:15:59 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

t_stack	*stack_new_node(int value)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->next = NULL;
	return (new);
}

void	stack_add_front(t_stack **s, t_stack *n)
{
	if (!*s)
		*s = n;
	else
	{
		n->next = *s;
		*s = n;
	}
}

void	stack_add_back(t_stack **s, t_stack *n)
{
	t_stack	*last;

	if (!s || !n)
		return ;
	if (*s == NULL)
	{
		*s = n;
		return ;
	}
	last = *s;
	while (last->next)
		last = last->next;
	last->next = n;
}

int	stack_size(t_stack *s)
{
	int	len;

	len = 0;
	while (s)
	{
		len++;
		s = s->next;
	}
	return (len);
}

t_stack	*stack_get_front(t_stack **s)
{
	t_stack	*front;

	if (!s || !*s)
		return (NULL);
	front = *s;
	*s = front->next;
	front->next = NULL;
	return (front);
}
