/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 16:11:00 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	if (fd >= 0)
	{
		if (n == -2147483648)
		{
			ft_putstr_fd("-2147483648", fd);
		}
		else
		{
			if (n < 0)
			{
				ft_putchar_fd('-', fd);
				n = n * -1;
			}
			if (n > 9)
				ft_putnbr_fd(n / 10, fd);
			ft_putchar_fd((n % 10) + '0', fd);
		}
	}
}

//int	main(void)
//{
//	int	fd;
//
//	fd = open("teste2.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
//	printf("file descriptor: %d\n", fd);
//	if (fd == -1)
//	{
//		perror("only");
//		return (1);
//	}
//	ft_putnbr_fd(-9276319, fd);
//	return (0);
//}
