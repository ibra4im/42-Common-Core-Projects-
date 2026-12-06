/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:35:42 by brancari          #+#    #+#             */
/*   Updated: 2026/12/06 12:08:13 by brancari         ###   ########.fr       */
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

int	ft_atoi(const char *nptr);
void	lstaddfront(stack **start, stack *new);
stack	*lstnew(int *val);

#endif
