/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 15:02:27 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/13 16:16:18 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			iter;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	iter = 0;
	while (iter < n)
	{
		if (ptr[iter] == (unsigned char)c)
			return (&ptr[iter]);
		iter++;
	}
	return (NULL);
}
