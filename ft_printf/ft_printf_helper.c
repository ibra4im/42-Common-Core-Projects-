/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_helper.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:31:50 by brancari          #+#    #+#             */
/*   Updated: 2026/11/21 08:05:15 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *str)
{
	int	i;

	if (!str)
	{
		if (write(1, "(null)", 6) == -1)
			return (-1);
		return (6);
	}
	i = 0;
	while (str[i])
	{
		if (write(1, &str[i], 1) == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	ptr_hex(unsigned long n, char *base)
{
	int		i;
	int		ret;

	i = 0;
	if (n >= 16)
	{
		ret = ptr_hex(n / 16, base);
		if (ret == -1)
			return (-1);
		i += ret ;
	}
	if (write(1, &base[n % 16], 1) == -1)
		return (-1);
	return (i + 1);
}
