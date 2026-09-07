/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_output.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azdursun <azdursun@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 01:34:41 by azdursun          #+#    #+#             */
/*   Updated: 2026/09/08 01:34:44 by azdursun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_char(char c)
{
	if (write(1, &c, 1) < 0)
		return (-1);
	return (1);
}

int	ft_put_str(char *s)
{
	int	count;

	if (!s)
		return (ft_put_str("(null)"));
	count = 0;
	while (s[count])
	{
		if (ft_put_char(s[count]) < 0)
			return (-1);
		count++;
	}
	return (count);
}
