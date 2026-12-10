/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/10 03:34:23 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	pushStack(t_stack **Fstack, t_stack **Sstack)
{
	t_stack *newNode;
	
	if (*Fstack == NULL )
		return ;
	newNode = *Fstack;
	if ((*Fstack)->next==NULL)
		*Fstack=NULL;
	else
	{	
		(*Fstack)->next->prev = (*Fstack)->prev;
		*Fstack = (*Fstack)->next;
	}
	if (*Sstack == NULL )
	{
		*Sstack = newNode;
		(*Sstack)->next=NULL;
		(*Sstack)->prev=NULL;
	}
	else
	{	
		newNode->prev = (*Sstack)->prev;
		newNode->next=(*Sstack);
		(*Sstack)->prev = newNode;
		*Sstack = newNode;
	}
}

void	pa(t_stack **stackA, t_stack **stackB)
{
	if (*stackB == NULL )
		return ;
	pushStack(stackB, stackA);
	ft_printf("%s\n", "pa");
}

void	pb(t_stack **stackA, t_stack **stackB)
{
	if (*stackA == NULL )
		return ;
	pushStack(stackA, stackB);
	ft_printf("%s\n", "pb");
}
