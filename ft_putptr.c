/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anis <anis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 21:40:49 by anis              #+#    #+#             */
/*   Updated: 2025/10/21 01:07:40 by anis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *p)
{
	unsigned long long	addr;
	int					count;
	int					r;

	addr = (unsigned long long)(uintptr_t)p;
	if (!addr)
		return (ft_putstr("0x0"));
	count = 0;
	r = ft_putstr("0x");
	if (r == -1)
		return (-1);
	count += r;
	r = ft_puthex(addr, 0);
	if (r == -1)
		return (-1);
	return (count + r);
}
