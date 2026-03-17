/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 16:16:00 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

//void	to_lower(unsigned int i, char *c)
//{
//	(void)i;
//	if (*c >= 'A' && *c <= 'Z')
//		*c += 32;
//}
//
//int	main(void)
//{
//	char	str[] = "SEBASTIAO";
//
//	ft_striteri(str, to_lower);
//	printf("%s\n", str);
//	return (0);
//}
