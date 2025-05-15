/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <jaemyu@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 19:15:42 by jaemyu            #+#    #+#             */
/*   Updated: 2025/05/15 23:28:29 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_type(char c, va_list arg)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += print_char(va_arg(arg, int));
	else if (c == 's')
		count += print_str(va_arg(arg, char *));
	else if (c == 'p')
		count += print_ptr((unsigned long)va_arg(arg, void *));
	else if (c == 'd' || c == 'i')
		count += print_nbr(va_arg(arg, int));
	else if (c == 'u')
		count += print_unbr(va_arg(arg, unsigned int));
	else if (c == 'x')
		count += print_hex(va_arg(arg, unsigned int), 0);
	else if (c == 'X')
		count += print_hex(va_arg(arg, unsigned int), 1);
	else if (c == '%')
		count += print_char('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;

	count = 0;
	va_start(ap, format);
	while (*format)
	{
		if (*format == '%' && *(format + 1))
		{
			format++;
			count += check_type(*format, ap);
		}
		else
			count += print_char(*format);
		format++;
	}
	va_end(ap);
	return (count);
}
