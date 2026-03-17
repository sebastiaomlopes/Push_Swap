/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 14:55:55 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	get_word_count(char const *str, char sep)
{
	int	i;
	int	in_word;
	int	word_count;

	i = 0;
	in_word = 0;
	word_count = 0;
	while (str[i] != '\0')
	{
		if (str[i] != sep && in_word == 0)
		{
			in_word = 1;
			word_count++;
		}
		if (str[i] == sep)
			in_word = 0;
		i++;
	}
	return (word_count);
}

static char const	*copy_one_word(char const *src, char **write_here, char sep)
{
	char	*new_word;
	int		j;
	int		word_len;

	word_len = 0;
	j = 0;
	while (src[word_len] != sep && (src[word_len]))
		word_len++;
	new_word = (char *)malloc(sizeof(char) * (word_len + 1));
	if (!new_word)
		return (NULL);
	while (j < word_len)
	{
		new_word[j] = src[j];
		j++;
	}
	new_word[word_len] = '\0';
	*write_here = new_word;
	return (&src[word_len]);
}

static int	free_all(char **array)
{
	int	i;

	i = 0;
	while (array[i] != NULL)
	{
		free(array[i]);
		i++;
	}
	free(array);
	return (-1);
}

static int	run_string(char const *str, char sep, char **array)
{
	int	in_word;
	int	word_counter;

	word_counter = 0;
	in_word = 0;
	while (*str)
	{
		if (*str != sep && in_word == 0)
		{
			in_word = 1;
			str = copy_one_word(str, &array[word_counter++], sep);
			if (str == NULL)
				return (free_all(array));
		}
		if (*str == sep)
			in_word = 0;
		if (*str != '\0')
			str++;
	}
	return (0);
}

char	**ft_split(char const *str, char sep)
{
	int		index;
	char	**result;
	int		word;

	if (!str)
		return (NULL);
	word = get_word_count(str, sep);
	result = (char **)malloc(sizeof(char *) * (word + 1));
	if (!result)
		return (NULL);
	index = 0;
	while (index < (word + 1))
	{
		result[index] = NULL;
		index++;
	}
	if (run_string(str, sep, result) == -1)
		return (NULL);
	return (result);
}

//int	main(void)
//{
//	char	**test;
//	int	i;
//
//	if (!test)
//		return (1);
//	test = ft_split("im testing this function", 'i');
//	printf("string: %s\n", test[0]);
//	printf("string: %s\n", test[1]);
//	printf("string: %s\n", test[2]);
//	printf("string: %s\n", test[3]);
//	i = 0;
//	while (test[i])
//		free(test[i++]);
//	free(test);
//	return (0);
//}
