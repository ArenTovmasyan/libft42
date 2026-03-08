/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 22:13:06 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 18:24:35 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}
// int	main(void)
// {
// 	printf("%d \n", ft_isalnum(5));
// 	printf("%d \n", ft_isalnum('a'));
// 	printf("%d \n", ft_isalnum('5'));
// 	printf("%d \n", ft_isalnum('\n'));
// }