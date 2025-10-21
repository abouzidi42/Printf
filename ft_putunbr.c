/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anis <anis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 21:41:05 by anis              #+#    #+#             */
/*   Updated: 2025/10/21 01:07:19 by anis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned int nb)
{
	int	count;
	int	r;

	count = 0;
	if (nb >= 10)
	{
		r = ft_putunbr(nb / 10);
		if (r == -1)
			return (-1);
		count += r;
	}
	r = ft_putchar((char)('0' + (nb % 10)));
	if (r == -1)
		return (-1);
	return (count + r);
}
