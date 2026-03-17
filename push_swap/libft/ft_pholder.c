/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pholder.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 17:27:43 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/12 17:47:12 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_pholder(char const *str, va_list *args, int i, int j)
{
	if (str[j] == 'c')
		i += ft_putchar(va_arg(*args, int));
	else if (str[j] == 's')
		i += ft_putstr(va_arg(*args, char *));
	else if (str[j] == 'p')
		i += ft_putptr(va_arg(*args, void *));
	else if (str[j] == 'd' || str[j] == 'i')
		i += ft_putnbr(va_arg(*args, int));
	else if (str[j] == 'u')
		i += ft_putnbrunsigned(va_arg(*args, unsigned int));
	else if (str[j] == 'x' || str[j] == 'X')
		i += ft_puthex(va_arg(*args, unsigned int), str[j]);
	else if (str[j] == '%')
		i += ft_putchar('%');
	return (i);
}
