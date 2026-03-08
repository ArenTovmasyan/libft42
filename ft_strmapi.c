/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 13:59:43 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/18 15:22:31 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	s_len;
	char	*ret;
	size_t	iter;

	if (!s || !f)
		return (NULL);
	s_len = ft_strlen(s);
	ret = malloc(sizeof(char) * (s_len + 1));
	if (!ret)
		return (NULL);
	iter = 0;
	while (iter < s_len)
	{
		ret[iter] = f(iter, s[iter]);
		iter++;
	}
	ret[iter] = '\0';
	return (ret);
}
