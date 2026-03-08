/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 00:55:06 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/25 20:57:57 by nagharib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// #include <stdio.h>
// #include <stdlib.h>

int	in_set(char c, char const *set)
{
	size_t	iter;

	iter = 0;
	while (set[iter] != '\0')
	{
		if (set[iter] == c)
			return (1);
		iter++;
	}
	return (0);
}

size_t	size_to_mal(char const *s1, char const *set)
{
	size_t	iter;
	size_t	size;
	size_t	count;

	count = 0;
	iter = 0;
	size = ft_strlen(s1);
	while (s1[iter] && in_set(s1[iter], set))
	{
		iter++;
		count++;
	}
	iter = 0;
	while (size > iter && in_set(s1[size - 1 - iter], set))
	{
		iter++;
		count++;
	}
	if (count > size)
		count = size;
	return (size - count);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	iter;
	size_t	size;
	size_t	jiter;
	char	*res;

	jiter = 0;
	iter = 0;
	if (!s1 || !set)
		return (NULL);
	size = size_to_mal(s1, set);
	res = (char *)malloc(size + 1);
	if (!res)
		return (NULL);
	while (in_set(s1[iter], set))
		iter++;
	while (jiter < size)
	{
		res[jiter] = s1[iter + jiter];
		jiter++;
	}
	res[jiter] = '\0';
	return (res);
}

// int	main(void)
// {
// 	char *trimmed;

// 	trimmed = ft_strtrim("  hello  ", " ");
// 	printf("'%s'\n", trimmed); // должен вывести 'hello'
// 	free(trimmed);

// 	trimmed = ft_strtrim("abcxyzabc", "abc");
// 	printf("'%s'\n", trimmed); // должен вывести 'xyz'
// 	free(trimmed);

// 	trimmed = ft_strtrim("", "abc");
// 	printf("'%s'\n", trimmed); // ''
// 	free(trimmed);

// 	return (0);
// }
