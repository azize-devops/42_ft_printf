/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_output.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azdursun <azdursun@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 04:29:52 by azdursun          #+#    #+#             */
/*   Updated: 2026/09/08 04:29:57 by azdursun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_flush(t_buf *out)
{
	int	len;

	len = out->len;
	out->len = 0;
	if (len == 0)
		return (0);
	if (write(1, out->data, len) != len)
		return (-1);
	return (0);
}

int	ft_put_char(t_buf *out, char c)
{
	if (out->len == BUF_SIZE)
	{
		if (ft_flush(out) < 0)
			return (-1);
	}
	out->data[out->len] = c;
	out->len++;
	return (1);
}

int	ft_put_str(t_buf *out, char *s)
{
	int	count;

	if (!s)
		return (ft_put_str(out, "(null)"));
	count = 0;
	while (s[count])
	{
		if (ft_put_char(out, s[count]) < 0)
			return (-1);
		count++;
	}
	return (count);
}
