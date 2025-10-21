/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anis <anis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 21:40:58 by anis              #+#    #+#             */
/*   Updated: 2025/10/21 01:07:31 by anis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *str)
{
	int	count;
	int	r;

	if (!str)
		str = "(null)";
	count = 0;
	while (*str)
	{
		r = ft_putchar(*str++);
		if (r == -1)
			return (-1);
		count += r;
	}
	return (count);
}
