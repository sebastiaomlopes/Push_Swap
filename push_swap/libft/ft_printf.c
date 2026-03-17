/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:57:00 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/12 17:00:56 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		j;

	if (!str)
		return (-1);
	va_start(args, str);
	i = 0;
	j = 0;
	while (str[j] != '\0' && i != -1)
	{
		if (str[j] == '%')
		{
			j++;
			i = ft_pholder(str, &args, i, j);
		}
		else
			i += ft_putchar(str[j]);
		j++;
	}
	va_end(args);
	return (i);
}
