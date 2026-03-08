/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 16:17:27 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/13 16:30:32 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			iter;
	unsigned char	*s1ptr;
	unsigned char	*s2ptr;

	s1ptr = (unsigned char *)s1;
	s2ptr = (unsigned char *)s2;
	iter = 0;
	while (iter < n)
	{
		if (s1ptr[iter] != s2ptr[iter])
			return (s1ptr[iter] - s2ptr[iter]);
		iter++;
	}
	return (0);
}
