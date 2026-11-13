/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:03:08 by yasaber           #+#    #+#             */
/*   Updated: 2026/11/12 20:51:21 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putptrhexa(unsigned long long nb, char *base)
{
	unsigned long long	n;
	int					tester;
	int					count;

	n = (unsigned long long)nb;
	count = 0;
	if (n >= 16)
	{
		tester = ft_putptrhexa(n / 16, "0123456789abcdef");
		if (tester == -1)
			return (-1);
		count += tester;
	}
	if (write(1, &base[n % 16], 1) == -1)
		return (-1);
	return (count + 1);
}

int	ft_putptr(void *ptr)
{
	int	tester;
	int	count;

	count = 0;
	if (ptr == NULL)
	{
		count = write(1, "(nil)", 5);
		return (count);
	}
	count = write(1, "0x", 2);
	if (count == -1)
		return (-1);
	tester = ft_putptrhexa((unsigned long long)ptr, "0123456789abcdef");
	if (tester == -1)
		return (-1);
	count += tester;
	return (count);
}
