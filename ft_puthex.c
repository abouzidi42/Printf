/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anis <anis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 21:40:36 by anis              #+#    #+#             */
/*   Updated: 2025/10/21 00:01:37 by anis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long long n, int upper)
{
	const char	*base;
	int			count;
	int			r;

	if (upper == 1)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		r = ft_puthex(n / 16, upper);
		if (r == -1)
			return (-1);
		count += r;
	}
	r = ft_putchar(base[n % 16]);
	if (r == -1)
		return (-1);
	return (count + 1);
}
