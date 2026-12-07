/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   methods.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:13:05 by brancari          #+#    #+#             */
/*   Updated: 2026/12/07 10:18:48 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(stack **s)
{
	stack	*first;
	stack	*second;

	if (!s || !*s || !(*s)->ptr)
		return ;
	first = *s;
	second = first->ptr;
	first->ptr = second->ptr;
	second->ptr = first;
	*s = second;
}

void	push(stack **from, stack **to)
{
	stack	*tmp;

	if (!from || !*from)
		return ;
	tmp = *from;
	*from = (*from)->ptr;
	tmp->ptr = *to;
	*to = tmp;
}
