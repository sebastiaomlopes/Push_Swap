/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/07 14:59:19 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*stpos1;
	unsigned char	*stpos2;
	size_t			i;

	stpos1 = (unsigned char *) s1;
	stpos2 = (unsigned char *) s2;
	i = 0;
	while (i < n)
	{
		if (stpos1[i] != stpos2[i])
			return (stpos1[i] - stpos2[i]);
		i++;
	}
	return (0);
}

//int	main(void)
//{
//	char	s1[] = "abcde";
//	char	s2[] = "abcde";
//	char	s3[] = "abcdf";
//
//	printf("%d\n", ft_memcmp(s1, s2, 5));
//	printf("%d\n", ft_memcmp(s1, s3, 5));
//	printf("%d\n", ft_memcmp(s1, s3, 4));
//	return (0);
//}
