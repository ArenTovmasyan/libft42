/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 19:11:49 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/13 13:35:07 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;
	size_t			iter;
	void			*ret;

	ret = s;
	p = (unsigned char *)s;
	iter = 0;
	while (iter < n)
	{
		p[iter] = (unsigned char)c;
		iter++;
	}
	return (ret);
}
