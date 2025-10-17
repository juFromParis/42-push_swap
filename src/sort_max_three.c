/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_max_three.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 10:23:29 by jderachi          #+#    #+#             */
/*   Updated: 2025/09/17 11:11:20 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

void	sort_max_three_algo(t_stack **a)
{
	int	x;
	int	y;
	int	z;

	x = (*a)->index;
	y = (*a)->next->index;
	z = (*a)->next->next->index;
	if (x < y && y < z)
		return ;
	if (x > y && y < z && x < z)
		sa(a);
	else if (x > y && y > z)
		sa_rra(a);
	else if (x > y && y < z && x > z)
		ra(a);
	else if (x < y && y > z && x < z)
		sa_ra(a);
	else
		rra(a);
}

void	sort_max_three(t_stack **a)
{
	if (stack_size(*a) <= 1)
		return ;
	if (stack_size(*a) == 2)
	{
		if ((*a)->index > (*a)->next->index)
			sa(a);
		return ;
	}
	if (stack_size(*a) == 3)
	{
		sort_max_three_algo(a);
		return ;
	}
}
