/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpolania <jpolania@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 15:01:29 by jpolania          #+#    #+#             */
/*   Updated: 2026/05/14 15:40:37 by jpolania         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handler(char format, va_list arg)
{
	if (format == 'c')
		return (ft_putchar(va_arg(arg, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(arg, char *)));
	else if (format == 'p')
		return (ft_putptr(va_arg(arg, void *)));
	else if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(arg, int)));
	else if (format == 'u')
		return (ft_putunbr(va_arg(arg, unsigned int)));
	else if (format == 'x')
		return (ft_puthex(va_arg(arg, unsigned int), 0));
	else if (format == 'X')
		return (ft_puthex(va_arg(arg, unsigned int), 1));
	else if (format == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		i;
	int		result;

	if (!format)
		return (0);
	result = 0;
	i = 0;
	va_start(arg, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			result += handler(format[i], arg);
		}
		else
			result += ft_putchar(format[i]);
		i++;
	}
	va_end(arg);
	return (result);
}
