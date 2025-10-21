/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anis <anis@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 21:40:18 by anis              #+#    #+#             */
/*   Updated: 2025/10/21 09:59:30 by anis             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	for_low(va_list *ap)
{
	unsigned int		u;
	unsigned long long	n;

	u = va_arg(*ap, unsigned int);
	n = (unsigned long long)u;
	return (ft_puthex(n, 0));
}

static int	for_up(va_list *ap)
{
	unsigned int		u;
	unsigned long long	n;

	u = va_arg(*ap, unsigned int);
	n = (unsigned long long)u;
	return (ft_puthex(n, 1));
}

static int	formatspecifier(char f, va_list *ap)
{
	if (f == 'c')
		return (ft_putchar((char)va_arg(*ap, int)));
	if (f == 's')
		return (ft_putstr(va_arg(*ap, char *)));
	if (f == 'p')
		return (ft_putptr(va_arg(*ap, void *)));
	if (f == 'd' || f == 'i')
		return (ft_putnbr(va_arg(*ap, int)));
	if (f == 'u')
		return (ft_putunbr(va_arg(*ap, unsigned int)));
	if (f == 'x')
		return (for_low(ap));
	if (f == 'X')
		return (for_up(ap));
	if (f == '%')
		return (ft_putchar('%'));
	return (ft_putchar(f));
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		count;
	int		tmp;

	if (!str)
		return (0);
	va_start(args, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
			tmp = formatspecifier(str[++i], &args);
		else
			tmp = ft_putchar(str[i]);
		if (tmp == -1)
			return (va_end(args), -1);
		count += tmp;
		i++;
	}
	va_end(args);
	return (count);
}
