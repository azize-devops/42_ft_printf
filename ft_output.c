/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_output.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azdursun <azdursun@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 04:29:52 by azdursun          #+#    #+#             */
/*   Updated: 2026/09/08 19:22:35 by azdursun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_char(char c)
{
	if (write(1, &c, 1) != 1)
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
