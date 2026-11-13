/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yasaber <yasaber@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:01:54 by yasaber           #+#    #+#             */
/*   Updated: 2026/11/13 09:26:04 by yasaber          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthexa(unsigned int nb, char *base)
{
	int				count;
	int				tester;
	unsigned int	base_len;

	count = 0;
	base_len = 0;
	while (base[base_len])
		base_len++;
	if (nb >= base_len)
	{
		tester = ft_puthexa(nb / base_len, base);
		if (tester == -1)
			return (-1);
		count += tester;
	}
	if (write(1, &base[nb % base_len], 1) == -1)
		return (-1);
	return (count + 1);
}
