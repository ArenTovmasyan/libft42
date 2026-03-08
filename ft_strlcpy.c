/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 15:37:42 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 19:00:27 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	src_len;
	size_t	iter;

	iter = 0;
	src_len = ft_strlen(src);
	if (size > 0)
	{
		if (size - 1 > src_len)
		{
			while (src[iter] != '\0')
			{
				dst[iter] = src[iter];
				iter++;
			}
			dst[iter] = '\0';
			return (src_len);
		}
		while (iter < size - 1)
		{
			dst[iter] = src[iter];
			iter++;
		}
		dst[iter] = '\0';
	}
	return (src_len);
}
// int	main(void)
// {
// 	char	dst[20];

// 	printf("%zu \n", ft_strlcpy(dst, "Hello", 20));
// 	printf("%zu \n", ft_strlcpy(dst, "Hello World", 7));
// }
