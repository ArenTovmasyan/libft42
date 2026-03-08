/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:02:06 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 13:04:24 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*cur;
	int		count;

	if (!lst)
		return (0);
	cur = lst;
	count = 0;
	while (cur != NULL)
	{
		cur = cur->next;
		count++;
	}
	return (count);
}
