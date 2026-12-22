/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 07:05:31 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/22 17:08:49 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define GREEN   "\033[32m"
# include "libft/ft_printf.h"
# include "libft/libft.h"
# include <limits.h>
# include <math.h>
# include <stdlib.h>


extern int count;

typedef struct s_stack
{
	int				value;
	int				rank;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

typedef struct s_flags
{
	int				bench;
	int				simple;
	int				medium;
	int				complex;
	int				adaptive;
}					t_flags;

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
	char			*stategy;
}					t_bench;

// Parsing
int					parsing(char **av, int ac, int **numbers, t_flags **flags);
void				check_algo(t_stack **stack_a, t_stack **stack_b,
						t_bench *bench, t_flags *flags);
int					is_valid_number(char *str);
int					validate_numbers(char **nbrs);
int					*append_numbers(char **nbrs, int *numbers, int count,
						int size);
void				free_nbrs(char **nbrs);
int					has_duplicates(int *numbers, int count);

// Stack
t_stack				*stack_init(int *numbers, int count);
void				stack_free(t_stack *stack);
void				assign_ranks(t_stack *stack);
int					stack_is_sorted(t_stack *stack);
int					stack_size(t_stack *stack);

// Opirations
void				ra(t_stack **a, t_bench *bench, int is_bench);
void				rb(t_stack **b, t_bench *bench, int is_bench);
void				rr(t_stack **a, t_stack **b, t_bench *bench, int is_bench);
void				rra(t_stack **a, t_bench *bench, int is_bench);
void				rrb(t_stack **b, t_bench *bench, int is_bench);
void				rrr(t_stack **a, t_stack **b, t_bench *bench, int is_bench);
void				sa(t_stack **stackA, t_bench *bench, int is_bench);
void				sb(t_stack **stackB, t_bench *bench, int is_bench);
void				ss(t_stack **stackA, t_stack **stackB, t_bench *bench,
						int is_bench);
void				pa(t_stack **stackA, t_stack **stackB, t_bench *bench,
						int is_bench);
void				pb(t_stack **stackA, t_stack **stackB, t_bench *bench,
						int is_bench);

// algorithms
void				simple_sort(t_stack **a, t_stack **b, t_bench *bench,
						int is_bench);
void				sort_complex(t_stack **a, t_stack **b, t_bench *bench,
						int is_bench);
double				compute_disorder(t_stack *a);
void				sort_adaptive(t_stack **a, t_stack **b, t_bench *bench,
						int is_bench);
void				sort_medium(t_stack **stackA, t_stack **stackB,
						t_bench *bench, int is_bench);

// Benchmark
t_bench				*bench_init(void);
void				print_benchmark(t_bench *bench);

#endif