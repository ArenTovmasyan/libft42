/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 22:15:00 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 18:23:51 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}
// int	main(void)
// {
// 	printf("%d \n", ft_isascii(5));
// 	printf("%d \n", ft_isascii('a'));
// 	printf("%d \n", ft_isascii('5'));
// 	printf("%d \n", ft_isascii('\n'));
// }
