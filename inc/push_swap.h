/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jderachi <jderachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 13:56:13 by jderachi          #+#    #+#             */
/*   Updated: 2025/10/10 11:31:07 by jderachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <limits.h>

/* struct */
typedef struct s_stack
{
	int				index;
	int				value;
	struct s_stack	*next;
}	t_stack;

/* utils */
void	ft_putstr_fd(char *str, int fd);
int		is_number(const char *str);
int		is_valid_int(const char *str);
void	check_args(t_stack **a, char **tok);
int		ft_atoi(const char *str);
char	**ft_split(char const *s, char c);
void	free_split(char **arr);
int		is_sorted(t_stack *s);

/* clean & exit */
void	stack_free(t_stack **s);
void	error_exit(t_stack **a);

/* parsing */
void	parsing(t_stack **a, const char **av);
void	check_duplicate(t_stack *a);

/* indexing */
void	set_index(t_stack *s);
int		min_pos(t_stack *a);
int		min_val(t_stack *a);
int		max_val(t_stack *a);
int		max_index(t_stack *s);

/* stack */
t_stack	*stack_new_node(int value);
void	stack_add_front(t_stack **s, t_stack *n);
void	stack_add_back(t_stack **s, t_stack *n);
int		stack_size(t_stack *s);
t_stack	*stack_get_front(t_stack **s);
void	stack_free(t_stack **s);

/* push */
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	push_small(t_stack **a, t_stack **b, int *next);
void	push_mid(t_stack **a, t_stack **b, int *next);

/* swap */
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);

/* rotate */
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);

/* reverse */
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

/* mix */
void	sa_rra(t_stack **s);
void	sa_ra(t_stack **s);

/* sort */
void	sort_max_three(t_stack **a);
void	sort_max_five(t_stack **a, t_stack **b);
void	sort_big(t_stack **a, t_stack **b);

#endif