/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:35:52 by brancari          #+#    #+#             */
/*   Updated: 2026/12/07 12:15:15 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
 
#include "push_swap.h"

int	is_sorted(stack *a)
{
	if (!a)
		return (0);
	while (a->ptr != NULL)
	{
		if (a->val && a->ptr->val && *a->val > *a->ptr->val)
			return (0);
		a = a->ptr;
	}
	return (1);
}

int main(int ac, char **av)
{
	stack *stack_a;
	stack *stack_b;

    if (ac == 1)
		return (0);
	//stack_b = NULL;
	stack_a = NULL;
	create_stacks(&stack_a, &stack_b, av, ac);
	// test the simple algo 
	simple(&stack_a,&stack_b);
	stack *tmp = stack_a;
	while (tmp != NULL)
	{
		printf("stack a = %d\n", *tmp->val);
		tmp = tmp->ptr;
	}
}
