/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azdursun <azdursun@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 04:30:40 by azdursun          #+#    #+#             */
/*   Updated: 2026/09/08 19:22:56 by azdursun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_put_literal(char spec)
{
	if (ft_put_char('%') < 0)
		return (-1);
	if (ft_put_char(spec) < 0)
		return (-1);
	return (2);
}

static int	ft_dispatch(char spec, va_list *ap)
{
	if (spec == 'c')
		return (ft_put_char((char)va_arg(*ap, int)));
	if (spec == 's')
		return (ft_put_str(va_arg(*ap, char *)));
	if (spec == 'p')
		return (ft_put_ptr((unsigned long)va_arg(*ap, void *)));
	if (spec == 'd' || spec == 'i')
		return (ft_put_int(va_arg(*ap, int)));
	if (spec == 'u')
		return (ft_put_base(va_arg(*ap, unsigned int), 10, DIGITS_LOW));
	if (spec == 'x')
		return (ft_put_base(va_arg(*ap, unsigned int), 16, DIGITS_LOW));
	if (spec == 'X')
		return (ft_put_base(va_arg(*ap, unsigned int), 16, DIGITS_UP));
	if (spec == '%')
		return (ft_put_char('%'));
	return (ft_put_literal(spec));
}

static int	ft_consume(const char *fmt, size_t *i, va_list *ap)
{
	if (fmt[*i] == '%')
	{
		if (fmt[*i + 1] == '\0')
			return (-1);
		*i += 2;
		return (ft_dispatch(fmt[*i - 1], ap));
	}
	*i += 1;
	return (ft_put_char(fmt[*i - 1]));
}

static int	ft_run(const char *format, va_list *ap)
{
	size_t	i;
	int		total;
	int		step;

	i = 0;
	total = 0;
	while (format[i])
	{
		step = ft_consume(format, &i, ap);
		if (step < 0)
			return (-1);
		total += step;
	}
	return (total);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		total;

	if (!format)
		return (-1);
	va_start(ap, format);
	total = ft_run(format, &ap);
	va_end(ap);
	return (total);
}
