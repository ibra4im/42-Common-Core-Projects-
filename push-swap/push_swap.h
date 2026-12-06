/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:35:42 by brancari          #+#    #+#             */
/*   Updated: 2026/12/06 14:37:04 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include "methods.c"
#include "push_swap_utils.c"

typedef struct s_stack 
{
	struct s_stack *ptr;
	int	*val;
} stack;

// utils to create a stack
int	ft_atoi(const char *nptr);
void	lstaddfront(stack **start, stack *new);
stack	*lstnew(int *val);

// methods to sort
void	swap(stack **s);


#endif
