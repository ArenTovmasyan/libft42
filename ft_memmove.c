/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 15:07:00 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 18:49:24 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				iter;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	iter = 0;
	if (dest > src)
	{
		while (iter < n)
		{
			d[n - 1 - iter] = s[n - 1 - iter];
			iter++;
		}
	}
	else
	{
		ft_memcpy(dest, src, n);
	}
	return (dest);
}
