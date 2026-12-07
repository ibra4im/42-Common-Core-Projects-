/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algos.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:00:01 by brancari          #+#    #+#             */
/*   Updated: 2026/12/07 12:25:55 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*void	simple(stack **stack_a, stack **stack_b)
{
	if (!stack_a || !*stack_a || !(*stack_a)->val)
    	return ;
	while (!is_sorted(*stack_a))
	{
		if (!*stack_b)
			push(stack_a, stack_b);
		else if (*(*stack_a)->val >= *(*stack_b)->val)
			push(stack_a, stack_b);
		else
		{
			push(stack_b, stack_a);
			swap(stack_a);
		}
	}
}*/

void	simple(stack **stack_a, stack **stack_b)
{
	if (!stack_a || !stack_b)
		return ;
	while (!is_sorted(*stack_a) || *stack_b != NULL)
	{
		if (!*stack_a)
			push(stack_b, stack_a);
		else if (!*stack_b)
			push(stack_a, stack_b);
		else if ((*stack_a)->val && (*stack_b)->val
			&& *(*stack_a)->val >= *(*stack_b)->val)
			push(stack_a, stack_b);
		else if (is_sorted(*stack_a) && *stack_b != NULL)
			push(stack_b, stack_a);
		else
		{
			push(stack_b, stack_a);
			swap(stack_a);
		}
	}
}
