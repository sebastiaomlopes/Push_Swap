/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:03:18 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/10 16:12:02 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	if (fd >= 0)
	{
		while (s[i] != '\0')
		{
			write(fd, &s[i], 1);
			i++;
		}
	}
}

//int	main(void)
//{
//	int	fd;
//
//	fd = open("teste1.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
//	printf("file descriptor: %d\n", fd);
//	if (fd == -1)
//	{
//		perror("open");
//		return (1);
//	}
//	ft_putstr_fd("testing this function", fd);
//	close(fd);
//	return (0);
//}
