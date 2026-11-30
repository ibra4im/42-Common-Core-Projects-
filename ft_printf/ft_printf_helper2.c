/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_helper2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brancari <brancari@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 07:53:08 by brancari          #+#    #+#             */
/*   Updated: 2026/11/21 08:05:37 by brancari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long nb)
{
	int	i;
	int	ret;

	i = 0;
	if (nb < 0)
	{
		ret = ft_putchar('-');
		if (ret == -1)
			return (-1);
		i += ret;
		nb *= -1;
	}
	if (nb > 9)
	{
		ret = ft_putnbr(nb / 10);
		if (ret == -1)
			return (-1);
		i += ret;
	}
	ret = ft_putchar(nb % 10 + '0');
	if (ret == -1)
		return (-1);
	i += ret;
	return (i);
}

int	ft_putuns(unsigned long nb)
{
	int	ret;
	int	i;

	i = 0;
	if (nb > 9)
	{
		ret = ft_putuns(nb / 10);
		if (ret == -1)
			return (-1);
		i += ret;
	}
	if (ft_putchar(nb % 10 + '0') == -1)
		return (-1);
	return (i + 1);
}

int	putptr(void *ptr)
{
	char			buf[16];
	char			*base;
	int				i;
	unsigned long	n;

	n = (unsigned long)ptr;
	if (n == 0)
		return (write(1, "(nil)", 5));
	base = "0123456789abcdef";
	i = 16;
	while (n > 0)
	{
		i--;
		buf[i] = base[n % 16];
		n = n / 16;
	}
	if (write(1, "0x", 2) == -1)
		return (-1);
	if (write(1, buf + i, 16 - i) == -1)
		return (-1);
	return (2 + 16 - i);
}
