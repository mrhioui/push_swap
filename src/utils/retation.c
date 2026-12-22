/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retation.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 08:19:44 by morhioui          #+#    #+#             */
/*   Updated: 2026/12/15 19:06:08 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	rotate_stack(t_stack **stack)
{
	if (!stack || !*stack || !(*stack)->next || (*stack)->next == *stack)
		return ;
	*stack = (*stack)->next;
}

void	reverse_rotate_stack(t_stack **stack)
{
	if (!stack || !*stack || !(*stack)->next || (*stack)->next == *stack)
		return ;
	*stack = (*stack)->prev;
}
