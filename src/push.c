/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 11:36:52 by jderachi          #+#    #+#             */
/*   Updated: 2025/09/17 11:22:19 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*s;

	if (!b || !*b)
		return ;
	s = stack_get_front(b);
	stack_add_front(a, s);
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*s;

	if (!a || !*a)
		return ;
	s = stack_get_front(a);
	stack_add_front(b, s);
	ft_putstr_fd("pb\n", 1);
}

void	push_small(t_stack **a, t_stack **b, int *next)
{
	pb(a, b);
	rb(b);
	*next = *next + 1;
}

void	push_mid(t_stack **a, t_stack **b, int *next)
{
	pb(a, b);
	*next = *next + 1;
}
