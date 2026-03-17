/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sebmarti <sebmarti@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 12:41:08 by sebmarti          #+#    #+#             */
/*   Updated: 2025/11/03 14:06:16 by sebmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*currentnode;

	if (!lst)
		return (NULL);
	currentnode = lst;
	while (currentnode->next != NULL)
		currentnode = currentnode->next;
	return (currentnode);
}
