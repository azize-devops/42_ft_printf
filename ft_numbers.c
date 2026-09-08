/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_numbers.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azdursun <azdursun@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 04:29:12 by azdursun          #+#    #+#             */
/*   Updated: 2026/09/08 04:29:17 by azdursun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_base(t_buf *out, unsigned long value, unsigned int base,
		const char *set)
{
	int	count;

	count = 0;
	if (value >= base)
	{
		count = ft_put_base(out, value / base, base, set);
		if (count < 0)
			return (-1);
	}
	if (ft_put_char(out, set[value % base]) < 0)
		return (-1);
	return (count + 1);
}

int	ft_put_int(t_buf *out, int n)
{
	long	value;
	int		count;
	int		step;

	value = n;
	count = 0;
	if (value < 0)
	{
		if (ft_put_char(out, '-') < 0)
			return (-1);
		value = -value;
		count = 1;
	}
	step = ft_put_base(out, (unsigned long)value, 10, DIGITS_LOW);
	if (step < 0)
		return (-1);
	return (count + step);
}

int	ft_put_ptr(t_buf *out, unsigned long address)
{
	int	count;
	int	step;

	if (address == 0)
		return (ft_put_str(out, "(nil)"));
	count = ft_put_str(out, "0x");
	if (count < 0)
		return (-1);
	step = ft_put_base(out, address, 16, DIGITS_LOW);
	if (step < 0)
		return (-1);
	return (count + step);
}
