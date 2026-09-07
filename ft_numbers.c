/* ************************************************************************************** */
/*                                                                                        */
/*                                                                   :::      ::::::::    */
/*   ft_numbers.c                                                  :+:      :+:    :+:    */
/*                                                               +:+ +:+         +:+      */
/*   By: azdursun <azdursun@student.42istanbul.com.tr>         +#+  +:+       +#+         */
/*                                                           +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/07 17:06:05 by azdursun                     #+#    #+#              */
/*   Updated: 2026/09/07 17:06:05 by azdursun                    ###   ########.tr        */
/*                                                                                        */
/* ************************************************************************************** */

#include "ft_printf.h"

int	ft_put_base(unsigned long value, unsigned int base, const char *set)
{
	int	count;

	count = 0;
	if (value >= base)
	{
		count = ft_put_base(value / base, base, set);
		if (count < 0)
			return (-1);
	}
	if (ft_put_char(set[value % base]) < 0)
		return (-1);
	return (count + 1);
}

int	ft_put_int(int n)
{
	long	value;
	int		count;
	int		step;

	value = n;
	count = 0;
	if (value < 0)
	{
		if (ft_put_char('-') < 0)
			return (-1);
		value = -value;
		count = 1;
	}
	step = ft_put_base((unsigned long)value, 10, DIGITS_LOW);
	if (step < 0)
		return (-1);
	return (count + step);
}

int	ft_put_ptr(unsigned long address)
{
	int	count;
	int	step;

	if (address == 0)
		return (ft_put_str("(nil)"));
	count = ft_put_str("0x");
	if (count < 0)
		return (-1);
	step = ft_put_base(address, 16, DIGITS_LOW);
	if (step < 0)
		return (-1);
	return (count + step);
}