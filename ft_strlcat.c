/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 17:56:22 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 19:46:12 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	iter;
	size_t	try;
	size_t	dst_len;
	size_t	src_len;

	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (dst_len >= size)
		return (size + src_len);
	try = dst_len + src_len;
	iter = dst_len;
	ft_strlcpy(dst + iter, src, size - iter);
	return (try);
}
// int	main(void)
// {
// 	char dst[20] = "Hello";
// 	size_t ret;

// 	ret = ft_strlcat(dst, "Wprld", 15);
// 	printf("%s , %zi \n", dst, ret);
// }