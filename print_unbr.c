/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_unbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <jaemyu@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/15 15:04:43 by jaemyu            #+#    #+#             */
/*   Updated: 2025/05/15 23:21:16 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_unbr(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb >= 10)
		count += print_unbr(nb / 10);
	count += print_char((nb % 10) + '0');
	return (count);
}
