/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azdursun <azdursun@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 04:30:40 by azdursun          #+#    #+#             */
/*   Updated: 2026/09/08 04:30:43 by azdursun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_put_literal(t_buf *out, char spec)
{
	if (ft_put_char(out, '%') < 0)
		return (-1);
	if (ft_put_char(out, spec) < 0)
		return (-1);
	return (2);
}

static int	ft_dispatch(t_buf *out, char spec, va_list *ap)
{
	if (spec == 'c')
		return (ft_put_char(out, (char)va_arg(*ap, int)));
	if (spec == 's')
		return (ft_put_str(out, va_arg(*ap, char *)));
	if (spec == 'p')
		return (ft_put_ptr(out, (unsigned long)va_arg(*ap, void *)));
	if (spec == 'd' || spec == 'i')
		return (ft_put_int(out, va_arg(*ap, int)));
	if (spec == 'u')
		return (ft_put_base(out, va_arg(*ap, unsigned int), 10, DIGITS_LOW));
	if (spec == 'x')
		return (ft_put_base(out, va_arg(*ap, unsigned int), 16, DIGITS_LOW));
	if (spec == 'X')
		return (ft_put_base(out, va_arg(*ap, unsigned int), 16, DIGITS_UP));
	if (spec == '%')
		return (ft_put_char(out, '%'));
	return (ft_put_literal(out, spec));
}

static int	ft_consume(t_buf *out, const char *fmt, size_t *i, va_list *ap)
{
	if (fmt[*i] == '%')
	{
		if (fmt[*i + 1] == '\0')
			return (-1);
		*i += 2;
		return (ft_dispatch(out, fmt[*i - 1], ap));
	}
	*i += 1;
	return (ft_put_char(out, fmt[*i - 1]));
}

static int	ft_run(t_buf *out, const char *format, va_list *ap)
{
	size_t	i;
	int		total;
	int		step;

	i = 0;
	total = 0;
	while (format[i])
	{
		step = ft_consume(out, format, &i, ap);
		if (step < 0)
			return (-1);
		total += step;
	}
	return (total);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	t_buf	out;
	int		total;

	if (!format)
		return (-1);
	out.len = 0;
	va_start(ap, format);
	total = ft_run(&out, format, &ap);
	va_end(ap);
	if (total < 0)
		return (-1);
	if (ft_flush(&out) < 0)
		return (-1);
	return (total);
}
