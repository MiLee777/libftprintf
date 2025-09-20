/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_decimal_to_hex.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mligai <mligai@student.42bangkok.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 10:34:01 by mligai            #+#    #+#             */
/*   Updated: 2025/09/20 14:33:19 by mligai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_decimal_to_hex(unsigned long long n, bool lowercase)
{
	char	*digits;
	int		printed;
	char	c;

	digits = "0123456789abcdef";
	printed = 0;
	if (n >= 16)
		printed += ft_decimal_to_hex((n / 16), lowercase);
	c = digits[n % 16];
	if (!lowercase)
		c = ft_toupper(c);
	printed += ft_putchar(c);
	return (printed);
}
