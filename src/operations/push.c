/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 04:57:07 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/07 04:58:28 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
void pushStack(t_stack **Fstack, t_stack **Sstack)
{
	if (*Sstack == NULL)
	{
		return;
	}
	(*Fstack)->value = (*Sstack)->value;
}