/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 14:18:04 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/10 11:47:52 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

void	parsing(t_stack **a, const char **av)
{
	int		i;
	char	**split;

	i = 1;
	while (av[i])
	{
		split = ft_split(av[i], ' ');
		if (!split)
			error_exit(a);
		check_args(a, split);
		i++;
	}
	if (!*a)
		error_exit(a);
}

int	is_number(const char *str)
{
	int	i;

	i = 0;
	if (!str || !*str)
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	is_valid_int(const char *s)
{
	long	v;
	int		sign;

	v = 0;
	sign = 1;
	if (!s || !*s)
		return (0);
	if (*s == '+' || *s == '-')
	{
		if (*s == '-')
			sign = -1;
		s++;
		if (!*s)
			return (0);
	}
	while (*s)
	{
		if (*s < '0' || *s > '9')
			return (0);
		v = v * 10 + (*s - '0');
		if ((sign == 1 && v > INT_MAX) || (sign == -1 && (-v) < INT_MIN))
			return (0);
		s++;
	}
	return (1);
}

void	check_duplicate(t_stack *a)
{
	t_stack	*current;
	t_stack	*temp;

	current = a;
	while (current != NULL)
	{
		temp = current->next;
		while (temp != NULL)
		{
			if (current->value == temp->value)
			{
				error_exit(&a);
			}
			temp = temp->next;
		}
		current = current->next;
	}
}

void	check_args(t_stack **a, char **arg)
{
	int	c;

	c = 0;
	if (!arg || !arg[0])
	{
		free_split(arg);
		error_exit(a);
	}
	while (arg[c])
	{
		if (!is_number(arg[c]) || !is_valid_int(arg[c]))
		{
			free_split(arg);
			error_exit(a);
		}
		stack_add_back(a, stack_new_node(ft_atoi(arg[c])));
		c++;
	}
	free_split(arg);
}
