/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: myivanov <myivanov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 19:13:04 by myivanov          #+#    #+#             */
/*   Updated: 2025/05/06 16:35:25 by myivanov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(char c);
int	ft_putstr(const char *s);
int	ft_putnbr(int n);
int	ft_putnbr_unsigned(unsigned int n);
int	ft_putnbr_hex_lowercase(unsigned int n);
int	ft_putnbr_hex_uppercase(unsigned int n);
int	ft_putnbr_hex_memory(unsigned long long n);
int	ft_putptr(void *ptr);
int	ft_handle_conversion(const char *format, int i, va_list *ap);

#endif
