/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 16:31:34 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/25 20:18:47 by nagharib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, unsigned int len)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (i < len && big[i] != '\0')
	{
		j = 0;
		while ((i + j) < len && little[j] != '\0' && big[i + j] == little[j])
			j++;
		if (little[j] == '\0')
			return ((char *)big + i);
		i++;
	}
	return (0);
}
/*
char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	iter_b;
	int		is_same;
	size_t	lit_len;

	lit_len = (ft_strlen(little));
	iter_b = 0;
	if (lit_len == 0)
		return ((char *)big);
	while (iter_b < len)
	{
		if (iter_b + lit_len <= len && big[iter_b])
		{
			is_same = ft_strncmp((char *)(big + iter_b), little, lit_len);
			if (is_same == 0)
				return ((char *)(big + iter_b));
		}
		iter_b++;
	}
	return (NULL);
}
*/
// int	main(void)
// {
// 	printf("%s", ft_strnstr("hello world", "w", 11));
// }
