/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:27:43 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/12 17:47:12 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_puthex(unsigned long hexnbr, char format)
{
	int		count;
	char	*base;

	count = 0;
	if (format == 'x' || format == 'p')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (hexnbr >= 16)
		count += ft_puthex(hexnbr / 16, format);
	count += ft_putchar(base[hexnbr % 16]);
	return (count);
}
