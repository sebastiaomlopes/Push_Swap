/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 17:01:10 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	hslen;
	size_t	ndlen;
	size_t	comp;

	i = 0;
	hslen = 0;
	ndlen = 0;
	while (haystack[hslen] != '\0')
		hslen++;
	while (needle[ndlen] != '\0')
		ndlen++;
	if (ndlen == 0)
		return ((char *) haystack);
	while (haystack[i] != '\0' && i < len && (i + ndlen) <= hslen)
	{
		comp = 0;
		while (comp < ndlen && haystack[comp + i] == needle[comp])
			comp++;
		if (comp == ndlen && comp + i <= len)
			return ((char *)(haystack + i));
		i++;
	}
	return (NULL);
}

//int	main(void)
//{
//	printf("%s\n", ft_strnstr("testing function", "f", 20));
//	return (0);
//}
