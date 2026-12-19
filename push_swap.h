/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 07:05:31 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/18 19:11:48 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAT_FT
# define PUSH_SWAT_FT

# define GREEN   "\033[32m"
# include "libft/ft_printf.h"
# include "libft/libft.h"
# include <stdio.h>
# include <stdlib.h>


extern int count;

typedef struct s_stack
{
	int				value;
	int				rank;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

typedef struct s_bench
{
	int				total;
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	double			disorder;
}					t_bench;

// Stack
t_stack				*stack_new(int value);
void				stack_free(t_stack **stack);
void				assign_ranks(t_stack *stack);
int					stack_is_sorted(t_stack *stack);
int					stack_size(t_stack *stack);

// Parsing
int					ValidParsing(char **av, int ac);
void				Parsing(t_stack **stack, char **av, int ac);

// algorithms
void				sort_complex(t_stack **a, t_stack **b, t_bench *bench);
void				simple_sort(t_stack **a, t_stack **b, t_bench *bench);
void				sort_medium(t_stack **stackA, t_stack **stackB, t_bench *bench);

// Opirations
void				ra(t_stack **a, t_bench *bench);
void				rb(t_stack **b, t_bench *bench);
void				rr(t_stack **a, t_stack **b, t_bench *bench);
void				rra(t_stack **a, t_bench *bench);
void				rrb(t_stack **b, t_bench *bench);
void				rrr(t_stack **a, t_stack **b, t_bench *bench);
void				sa(t_stack **stackA, t_bench *bench);
void				sb(t_stack **stackB, t_bench *bench);
void				ss(t_stack **stackA, t_stack **stackB, t_bench *bench);
void				pa(t_stack **stackA, t_stack **stackB, t_bench *bench);
void				pb(t_stack **stackA, t_stack **stackB, t_bench *bench);


// Helpers
void				rotate_stack(t_stack **stack);
void				reverse_rotate_stack(t_stack **stack);

#endif