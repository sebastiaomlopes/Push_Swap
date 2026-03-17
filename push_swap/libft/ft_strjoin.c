/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 16:18:42 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_cpystr(char *dst, char const *src, size_t *i)
{
	size_t	j;

	j = 0;
	while (src[j] != '\0')
	{
		dst[*i] = src[j];
		(*i)++;
		j++;
	}
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	size_t	i;
	char	*joined;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	joined = (char *)malloc(sizeof(char) * (len1 + len2 + 1));
	if (!joined)
		return (NULL);
	i = 0;
	ft_cpystr(joined, s1, &i);
	ft_cpystr(joined, s2, &i);
	joined[i] = '\0';
	return (joined);
}

//int	main(int argc, char **argv)
//{
//	char	*rslt;
//
//	if (argc != 3)
//		return (0);
//	rslt = ft_strjoin(argv[1], argv[2]);
//	printf("joined string: %s\n", rslt);
//	free(rslt);
//	return (0);
//}
