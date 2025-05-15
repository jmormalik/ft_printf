/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <jaemyu@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/15 15:05:46 by jaemyu            #+#    #+#             */
/*   Updated: 2025/05/15 22:17:57 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	creat_string(unsigned long value)
{
	int	count;

	if (value >= 16)
		count = creat_string(value / 16);
	else
		count = 0;
	count += print_char("0123456789abcdef"[value % 16]);
	return (count);
}

int	print_ptr(unsigned long value)
{
	if (value == 0)
		return (print_str("(nil)"));
	return (print_str("0x") + creat_string(value));
}
