/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 14:05:28 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/10 11:37:29 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

int	main(int ac, const char **av)
{
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (ac < 2)
		return (0);
	parsing(&a, av);
	check_duplicate(a);
	set_index(a);
	if (is_sorted(a))
	{
		stack_free(&a);
		return (0);
	}
	if (stack_size(a) <= 3)
		sort_max_three(&a);
	else if (stack_size(a) <= 5)
		sort_max_five(&a, &b);
	else
		sort_big(&a, &b);
	stack_free(&a);
	stack_free(&b);
	return (0);
}
