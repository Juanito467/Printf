/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpolania <jpolania@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 10:29:12 by jpolania          #+#    #+#             */
/*   Updated: 2026/05/12 15:20:27 by jpolania         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned int nbr)
{
	int	i;

	i = 0;
	if (nbr >= 10)
	{
		i += ft_putunbr(nbr / 10);
		i += ft_putchar((nbr % 10) + '0');
	}
	else
		i += ft_putchar((nbr % 10) + '0');
	return (i);
}
