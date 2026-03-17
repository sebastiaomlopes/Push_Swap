/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 17:25:00 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isset(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static void	ft_findtrim(char const *s1, char const *set,
	size_t *start, size_t *end)
{
	*start = 0;
	while (s1[*start] && ft_isset(s1[*start], set))
		(*start)++;
	*end = 0;
	while (s1[*end] != '\0')
		(*end)++;
	while (*end > *start && ft_isset(s1[*end - 1], set))
		(*end)--;
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	i;
	char	*trimmed;

	if (!s1 || !set)
		return (NULL);
	ft_findtrim(s1, set, &start, &end);
	trimmed = (char *)malloc(sizeof(char) * (end - start + 1));
	if (!trimmed)
		return (NULL);
	i = 0;
	while (start < end)
		trimmed[i++] = s1[start++];
	trimmed[i] = '\0';
	return (trimmed);
}

//int	main(int argc, char **argv)
//{
//	char	*str;
//
//	if (argc != 3)
//		return (0);
//	str = ft_strtrim(argv[1], argv[2]);
//	printf("ft_strtrim array output: %s\n", str);
//	free(str);
//	return (0);
//}
