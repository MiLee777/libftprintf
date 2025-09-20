/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mligai <mligai@student.42bangkok.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 11:30:08 by mligai            #+#    #+#             */
/*   Updated: 2025/09/20 14:32:46 by mligai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_parse_specifier(va_list args, const char format)
{
	int	fmt_char;

	fmt_char = 0;
	if (format == 'c')
		fmt_char += ft_putchar(va_arg(args, int));
	if (format == 's')
		fmt_char += ft_putstr(va_arg(args, char *));
	if (format == 'p')
		fmt_char += ft_putptr(va_arg(args, void *));
	if (format == 'd' || format == 'i')
		fmt_char += ft_putnbr(va_arg(args, int));
	if (format == 'u')
		fmt_char += ft_put_unsigned(va_arg(args, unsigned int));
	if (format == 'x')
		fmt_char += ft_decimal_to_hex(va_arg(args, unsigned int), true);
	if (format == 'X')
		fmt_char += ft_decimal_to_hex(va_arg(args, unsigned int), false);
	if (format == '%')
		fmt_char += ft_putchar('%');
	return (fmt_char);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	va_list	args;
	int		result;

	i = 0;
	result = 0;
	va_start(args, format);
	while (format && format[i])
	{
		if (format[i] == '%')
		{
			result += ft_parse_specifier(args, format[i + 1]);
			i++;
		}
		else
			result += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (result);
}
