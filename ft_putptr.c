/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mligai <mligai@student.42bangkok.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 08:52:44 by mligai            #+#    #+#             */
/*   Updated: 2025/09/20 14:24:50 by mligai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	uintptr_t	addr;
	int			printed;

	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	addr = (uintptr_t)ptr;
	printed = 0;
	printed += ft_putstr("0x");
	printed += ft_decimal_to_hex(addr, true);
	return (printed);
}
