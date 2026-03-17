/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 15:15:38 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(int n)
{
	int	digit_count;

	digit_count = 0;
	if (n == 0)
		digit_count = 1;
	else
	{
		if (n < 0)
			digit_count = 1;
		while (n != 0)
		{
			digit_count += 1;
			n /= 10;
		}
	}
	return (digit_count);
}

static void	fill_digits(char *str, unsigned int u, int i)
{
	while (i > 0)
	{
		i -= 1;
		str[i] = '0' + (u % 10);
		u /= 10;
	}
}

static void	set_string(char *str, int *len_ptr, int n, unsigned int *u_ptr)
{
	*len_ptr = count_digits(n);
	str[*len_ptr] = '\0';
	if (n == 0)
		str[0] = '0';
	if (n < 0)
	{
		str[0] = '-';
		if (n == -2147483648)
			*u_ptr = 2147483648U;
		else
			*u_ptr = -n;
	}
	else
		*u_ptr = n;
}

char	*ft_itoa(int n)
{
	char			*result_str;
	unsigned int	u;
	int				str_len;

	str_len = count_digits(n);
	result_str = (char *)malloc(sizeof(char) * (str_len + 1));
	if (!result_str)
		return (NULL);
	set_string(result_str, &str_len, n, &u);
	if (n < 0)
		fill_digits(result_str + 1, u, str_len - 1);
	else
		fill_digits(result_str, u, str_len);
	return (result_str);
}

//int	main(void)
//{
//	char	*str;
//
//	str = ft_itoa(543);
//	printf("%s\n", str);
//	free(str);
//	str = ft_itoa(-543);
//	printf("%s\n", str);
//	free(str);
//	str = ft_itoa(0);
//	printf("%s\n", str);
//	free(str);
//	str = ft_itoa(-2147483647);
//	printf("%s\n", str);
//	free(str);
//}
