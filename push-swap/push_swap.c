/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:35:52 by brancari          #+#    #+#             */
/*   Updated: 2026/12/06 15:07:28 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
 
#include "push_swap.h"

int main(int ac, char **av)
{
    int i;
	stack *stack_a;
	stack *stack_b;

    if (ac == 1)
        return (0);
    i = 1;
	stack_a = NULL;
	while (i < ac)
	{
		int *content = malloc(sizeof(int));
		if (!stack_a)
		{
			*content = ft_atoi(av[i]);
			stack_a = lstnew(content);
			stack_b = lstnew(NULL);
		}
		else
		{
			*content = ft_atoi(av[i]);
			lstaddfront(&stack_a, lstnew(content));
			lstaddfront(&stack_b, lstnew(NULL));
		}
		i++;
    }

	/* for test evrey method i did
	 *
		stack* tmp = stack_a;
		while (tmp != NULL)
		{
			printf("stack_a = %d stack_b = %p\n",*tmp->val, stack_b->val);
			stack_b = stack_b->ptr;
			tmp = tmp->ptr;
		}
	*/
}

int	is_sorted(stack *b)
{
	stack *tmp;

	if (!b)
		return (0);
	tmp = b;
	while (!tmp)
	{
		if (tmp->val > tmp->ptr->val)
			return (0);
		tmp = tmp->ptr;
	}
	return (1);
}


