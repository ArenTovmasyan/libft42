/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:54:29 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 20:05:11 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	iter;

	iter = 0;
	while (iter < n && (s1[iter] || s2[iter]))
	{
		if ((unsigned char)s1[iter] != (unsigned char)s2[iter])
			return (((unsigned char)s1[iter] - (unsigned char)s2[iter]));
		iter++;
	}
	return (0);
}
// int	main(void)
// {
// 	char	str[20] = "Hello World";
// 	char	str2[20] = "Hello World";

// 	printf("%d \n", ft_strncmp(str, str2, 20));
// }
