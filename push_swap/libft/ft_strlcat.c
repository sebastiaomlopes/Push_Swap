/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 16:32:38 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	d;
	size_t	s;
	size_t	j;

	d = 0;
	s = 0;
	j = 0;
	while (dst[d] != '\0')
		d++;
	while (src[s] != '\0')
		s++;
	if (dstsize == 0)
		return (s);
	while ((d + j) < (dstsize - 1) && (src[j] != '\0'))
	{
		dst[d + j] = src[j];
		j++;
	}
	dst[d + j] = '\0';
	if (d < dstsize)
		return (s + d);
	return (s + dstsize);
}

//int	main(void)
//{
//	char	dst[15] = "test ";
//
//	printf("%zu\n", ft_strlcat(dst, "function", 15));
//	printf("%s\n", dst);
//	return (0);
//}
