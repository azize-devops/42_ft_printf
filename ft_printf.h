/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azdursun <azdursun@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 04:31:07 by azdursun          #+#    #+#             */
/*   Updated: 2026/09/08 04:31:10 by azdursun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

# define DIGITS_LOW "0123456789abcdef"
# define DIGITS_UP "0123456789ABCDEF"
# define BUF_SIZE 1024

typedef struct s_buf
{
	char	data[BUF_SIZE];
	int		len;
}	t_buf;

int	ft_printf(const char *format, ...);
int	ft_flush(t_buf *out);
int	ft_put_char(t_buf *out, char c);
int	ft_put_str(t_buf *out, char *s);
int	ft_put_base(t_buf *out, unsigned long value, unsigned int base,
		const char *set);
int	ft_put_int(t_buf *out, int n);
int	ft_put_ptr(t_buf *out, unsigned long address);

#endif
