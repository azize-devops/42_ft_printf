/* ************************************************************************************** */
/*                                                                                        */
/*                                                                   :::      ::::::::    */
/*   libftprintf.h                                                 :+:      :+:    :+:    */
/*                                                               +:+ +:+         +:+      */
/*   By: azdursun <azdursun@student.42istanbul.com.tr>         +#+  +:+       +#+         */
/*                                                           +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/07 16:39:39 by azdursun                     #+#    #+#              */
/*   Updated: 2026/09/07 16:39:39 by azdursun                    ###   ########.tr        */
/*                                                                                        */
/* ************************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdarg.h>
#include <unistd.h>

# define DIGITS_LOW "0123456789abcdef"
# define DIGITS_UP "0123456789ABCDEF"
 
int	ft_printf(const char *format, ...);
int	ft_put_char(char c);
int	ft_put_str(char *s);
int	ft_put_base(unsigned long value, unsigned int base, const char *set);
int	ft_put_int(int n);
int	ft_put_ptr(unsigned long address);

#endif