/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/15 00:58:19 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void pushStack(t_stack **Fstack, t_stack **Sstack, t_bench *bench)
{
	t_stack *newNode;

	if (*Fstack == NULL)
		return;
	newNode = *Fstack;
	if ((*Fstack)->next == (*Fstack))
		*Fstack = NULL;
	else
	{
		(*Fstack)->next->prev = newNode->prev;
		*Fstack = newNode->next;
		newNode->prev->next = *Fstack;
	}
	if (*Sstack == NULL)
	{
		*Sstack = newNode;
		(*Sstack)->next = newNode;
		(*Sstack)->prev = newNode;
	}
	else
	{
		newNode->next = (*Sstack);
		newNode->prev = (*Sstack)->prev;
		newNode->prev->next = newNode;
		(*Sstack)->prev->next = newNode;
		(*Sstack)->prev = newNode;
		*Sstack = newNode;
	}
	if (bench == NULL)
		bench=NULL;
}

void pa(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	if (*stackB == NULL)
		return;
	pushStack(stackB, stackA,NULL);
	printf("%s\n", "pa");
	if (bench == NULL)
		bench=NULL;
}

void pb(t_stack **stackA, t_stack **stackB, t_bench *bench)
{
	if (*stackA == NULL)
		return;
	if (bench == NULL)
		bench=NULL;
	pushStack(stackA, stackB,NULL);
	printf("%s\n", "pb");
	
}
