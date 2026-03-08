/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 15:26:19 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/25 19:04:58 by nagharib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	iter;
	char	*ret;

	iter = 0;
	while (s[iter] != '\0')
		iter++;
	ret = (char *)malloc(iter + 1);
	if (!ret)
		return (NULL);
	iter = 0;
	while (s[iter] != '\0')
	{
		ret[iter] = s[iter];
		iter++;
	}
	ret[iter] = '\0';
	return (ret);
}

// int	main(void)
// {
// 	char	*s;

// 	s = strdup("a");
// 	printf("%s", s);
// }
