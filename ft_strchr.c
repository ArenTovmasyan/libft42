/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 21:55:18 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 19:59:48 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int e)
{
	size_t	iter;

	iter = 0;
	while (s[iter] != '\0')
	{
		if (s[iter] == (char)e)
			return ((char *)&s[iter]);
		iter++;
	}
	if ((char)e == '\0')
		return ((char *)&s[iter]);
	return (NULL);
}
// int	main(void)
// {
// 	char	str[20] = "Hello World";

// 	printf("%s \n", ft_strchr(str, 87));
// }