/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 13:53:40 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/25 20:31:47 by nagharib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*ret;
	size_t			iter;
	size_t			count;

	if (nmemb == 0 || size == 0)
		return (malloc(0));
	if (nmemb > (size_t) - 1 / size)
		return (0);
	count = nmemb * size;
	iter = 0;
	ret = malloc(count);
	if (!ret)
		return (NULL);
	while (iter < count)
	{
		ret[iter] = 0;
		iter++;
	}
	return ((void *)ret);
}
