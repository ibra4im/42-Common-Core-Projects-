/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:35:42 by brancari          #+#    #+#             */
/*   Updated: 2026/12/07 10:16:19 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct s_stack 
{
	struct s_stack *ptr;
	int	*val;
} stack;

// utils to create a stack
int	ft_atoi(const char *nptr);
void	lstaddfront(stack **start, stack *new);
stack	*lstnew(int *val);
void	create_stacks(stack **stack_a, stack **stack_b, char **av, int ac);
int	ft_strncmp(const char *s1, const char *s2, size_t n);
void	simple(stack **stack_a, stack **stack_b);
int	is_sorted(stack *b);
// methods to sort
void	swap(stack **s);
void	push(stack **from, stack **to);


#endif
