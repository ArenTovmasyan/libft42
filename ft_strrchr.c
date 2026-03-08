/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:40:34 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 19:59:43 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	sizeof_s;
	size_t	iter;

	iter = 0;
	sizeof_s = ft_strlen(s);
	while (iter <= sizeof_s)
	{
		if ((char)c == (char)s[sizeof_s - iter])
			return ((char *)&s[sizeof_s - iter]);
		iter++;
	}
	return (NULL);
}
// int	main(void)
// {
// 	char	str[20] = "Hello World";

// 	printf("%s \n", ft_strrchr(str, 87));
// }
