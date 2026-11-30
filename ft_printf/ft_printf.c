/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 09:00:46 by brancari          #+#    #+#             */
/*   Updated: 2026/11/21 08:01:48 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	int	format_spicifier(const char type, va_list arg)
{
	if (type == 'c')
		return (ft_putchar(va_arg(arg, int)));
	else if (type == 's')
		return (ft_putstr(va_arg(arg, char *)));
	else if (type == 'p')
		return (putptr(va_arg(arg, void *)));
	else if ((type == 'd') || (type == 'i'))
		return (ft_putnbr(va_arg(arg, int)));
	else if (type == 'u')
		return (ft_putuns(va_arg(arg, unsigned int)));
	else if (type == 'X')
		return (ptr_hex(va_arg(arg, unsigned int), "0123456789ABCDEF"));
	else if (type == 'x')
		return (ptr_hex(va_arg(arg, unsigned int), "0123456789abcdef"));
	else if (type == '%')
		return (ft_putchar('%'));
	return (-1);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		check;
	int		count;

	count = 0;
	if (!str)
		return (-1);
	va_start(args, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			check = format_spicifier(*str, args);
		}
		else
			check = write(1, str, 1);
		if (check == -1)
			return (va_end(args), -1);
		count += check;
		str++;
	}
	va_end(args);
	return (count);
}
