/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/04 20:33:45 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}

//int	main(void)
//{
//	char	buffer[10] = "abcdefghi";
//	int	i;
//
//	printf("before: ");
//	i = 0;
//	while (i < 10)
//	{
//		printf("%d ", buffer[i]);
//		i++;
//	}
//	printf("\n");
//	ft_bzero(buffer, 4);
//	printf("after: ");
//	i = 0;
//	while (i < 10)
//	{
//		printf("%d ", buffer[i]);
//		i++;
//	}
//	return (0);
//}
