/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 13:52:33 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 18:39:53 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			iter;
	unsigned char	*p;

	p = (unsigned char *)s;
	iter = 0;
	while (iter < n)
	{
		p[iter] = 0;
		iter++;
	}
}
