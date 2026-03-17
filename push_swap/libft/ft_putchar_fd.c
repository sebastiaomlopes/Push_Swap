/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 16:05:52 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	if (fd >= 0)
		write(fd, &c, 1);
}

//int	main(void)
//{
//	int	fd;
//
//	fd = open("teste.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
//	printf("file descriptor: %d\n", fd);
//	if (fd == -1)
//	{
//		perror("open");
//		return (1);
//	}
//	ft_putchar_fd('y', fd);
//	close(fd);
//	return (0);
//}
