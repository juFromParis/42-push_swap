/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 10:03:29 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/09 09:41:57 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

static	int	rotate(t_stack **s)
{
	t_stack	*first;

	if (!s || !*s || !(*s)->next)
		return (0);
	first = stack_get_front(s);
	stack_add_back(s, first);
	return (1);
}

void	ra(t_stack **a)
{
	if (rotate(a))
		ft_putstr_fd("ra\n", 1);
}

void	rb(t_stack **b)
{
	if (rotate(b))
		ft_putstr_fd("rb\n", 1);
}

void	rr(t_stack **a, t_stack **b)
{
	int	da;
	int	db;

	da = rotate(a);
	db = rotate(b);
	if (da || db)
		ft_putstr_fd("rr\n", 1);
}
