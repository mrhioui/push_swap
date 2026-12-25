/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: morhioui <morhioui@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 07:05:31 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/25 04:17:53 by morhioui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include "../libft/ft_printf.h"
# include "../libft/libft.h"
# include "get_next_line/get_next_line.h"
# include <limits.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				value;
	int				rank;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

// Parsing
int					parsing(char **av, int ac, int **numbers);
int					validate_numbers(char **nbrs);
int					*append_numbers(char **nbrs, int *numbers, int count,
						int size);
void				free_nbrs(char **nbrs);
int					has_duplicates(int *numbers, int count);
int					read_operations(t_stack **stack_a, t_stack **stack_b);

// Stack
t_stack				*stack_init(int *numbers, int count);
void				stack_free(t_stack *stack);
void				assign_ranks(t_stack *stack);
int					stack_is_sorted(t_stack *stack);
int					stack_size(t_stack *stack);

// Opirations
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);
void				sa(t_stack **stackA);
void				sb(t_stack **stackB);
void				ss(t_stack **stackA, t_stack **stackB);
void				pa(t_stack **stackA, t_stack **stackB);
void				pb(t_stack **stackA, t_stack **stackB);

#endif