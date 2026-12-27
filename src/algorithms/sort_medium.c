/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:37:50 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/27 16:52:37 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	ft_sqrt(int nb)
{
	long	i;

	if (nb <= 0)
		return (0);
	i = 1;
	while (i * i < nb)
		i++;
	return ((int)i);
}

static int	max_pos(t_stack *satck, int size)
{
	t_stack	*cur;
	int		i;
	int		pos;
	int		max;

	cur = satck;
	max = satck->rank;
	pos = 0;
	i = 0;
	while (i < size)
	{
		if (cur->rank > max)
		{
			max = cur->rank;
			pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (pos);
}

static void	sort_a(t_stack **stackA, t_stack **stackB, t_bench *bench,
		int chunk)
{
	int	i;

	i = 0;
	while (*stackA)
	{
		if ((*stackA)->rank <= i)
		{
			pb(stackA, stackB, bench, bench != NULL);
			rb(stackB, bench, bench != NULL);
			i++;
		}
		else if ((*stackA)->rank <= i + chunk)
		{
			pb(stackA, stackB, bench, bench != NULL);
			i++;
		}
		else
			ra(stackA, bench, bench != NULL);
		if ((*stackB) && (*stackB)->rank < (*stackB)->next->rank)
			sb(stackB, bench, bench != NULL);
	}
}

static void	sort_b(t_stack **stackA, t_stack **stackB, t_bench *bench,
		int is_bench)
{
	int	size;
	int	pos;

	size = stack_size(*stackB);
	while (*stackB)
	{
		pos = max_pos(*stackB, size);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				rb(stackB, bench, is_bench);
		}
		else
		{
			pos = size - pos;
			while (pos-- > 0)
				rrb(stackB, bench, is_bench);
		}
		pa(stackA, stackB, bench, is_bench);
		size--;
	}
}

void	sort_medium(t_stack **stackA, t_stack **stackB, t_bench *bench,
		int is_bench)
{
	int		chunk;
	double	disorder;

	disorder = compute_disorder(*stackA);
	if (is_bench)
	{
		bench->disorder = disorder;
		bench->stategy = "Medium / O(n√n)";
	}
	if (!stackA || !*stackA || !stackB || stack_is_sorted(*stackA))
		return ;
	chunk = ft_sqrt(stack_size(*stackA));
	if (chunk < 1)
		chunk = 1;
	if (is_bench)
		sort_a(stackA, stackB, bench, chunk);
	else
		sort_a(stackA, stackB, NULL, chunk);
	sort_b(stackA, stackB, bench, is_bench);
}
