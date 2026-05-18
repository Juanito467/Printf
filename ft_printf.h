/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpolania <jpolania@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 11:01:06 by jpolania          #+#    #+#             */
/*   Updated: 2026/05/12 14:35:39 by jpolania         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdint.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_putstr(char *s);
int	ft_putchar(int c);
int	ft_puthex(unsigned long nbr, int upper);
int	ft_putptr(void *ptr);
int	ft_putunbr(unsigned int nbr);
int	ft_putnbr(int nbr);
int	ft_printf(const char *format, ...);

#endif
