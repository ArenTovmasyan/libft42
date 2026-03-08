/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 19:11:54 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 18:30:01 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t	iter;

	iter = 0;
	while (str[iter] != '\0')
		iter++;
	return (iter);
}
// int	main(void)
// {
// 	printf("%zu \n", ft_strlen("Hello"));
// }