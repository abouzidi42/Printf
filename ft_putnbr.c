/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anis <anis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 21:40:44 by anis              #+#    #+#             */
/*   Updated: 2025/10/21 01:07:49 by anis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	nb;
	int		count;
	int		r;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		r = ft_putchar('-');
		if (r == -1)
			return (-1);
		count += r;
		nb = -nb;
	}
	if (nb >= 10)
	{
		r = ft_putnbr(nb / 10);
		if (r == -1)
			return (-1);
		count += r;
	}
	r = ft_putchar((nb % 10) + '0');
	if (r == -1)
		return (-1);
	return (count + r);
}
