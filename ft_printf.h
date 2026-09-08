/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azdursun <azdursun@student.42istanbul.com  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/08 04:31:07 by azdursun          #+#    #+#             */
/*   Updated: 2026/09/08 19:23:19 by azdursun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

# define DIGITS_LOW "0123456789abcdef"
# define DIGITS_UP "0123456789ABCDEF"

int	ft_printf(const char *format, ...);
int	ft_put_char(char c);
int	ft_put_str(char *s);
int	ft_put_base(unsigned long value, unsigned int base, const char *set);
int	ft_put_int(int n);
int	ft_put_ptr(unsigned long address);

#endif
