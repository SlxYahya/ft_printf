/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:40:01 by yasaber           #+#    #+#             */
/*   Updated: 2026/11/13 10:17:51 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_getconversions(char f, va_list *ap)
{
	if (f == 'c')
		return (ft_putchar(va_arg(*ap, int)));
	if (f == 's')
		return (ft_putstr(va_arg(*ap, char *)));
	if (f == 'p')
		return (ft_putptr(va_arg(*ap, void *)));
	if (f == 'd' || f == 'i')
		return (ft_putnbr(va_arg(*ap, int)));
	if (f == 'u')
		return (ft_puthexa(va_arg(*ap, unsigned int), "0123456789"));
	if (f == 'x')
		return (ft_puthexa(va_arg(*ap, unsigned int), "0123456789abcdef"));
	if (f == 'X')
		return (ft_puthexa(va_arg(*ap, unsigned int), "0123456789ABCDEF"));
	if (f == '%')
		return (ft_putchar('%'));
	return (0);
}

static int	ft_printexecut(const char *format, va_list *ap)
{
	int	count;
	int	tmp;
	int	i;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			tmp = ft_getconversions(format[++i], ap);
			if (tmp == -1)
				return (-1);
			count += tmp;
		}
		else
		{
			tmp = ft_putchar(format[i]);
			if (tmp == -1)
				return (-1);
			count += tmp;
		}
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;

	if (!format)
		return (-1);
	va_start (ap, format);
	count = ft_printexecut(format, &ap);
	va_end(ap);
	return (count);
}
