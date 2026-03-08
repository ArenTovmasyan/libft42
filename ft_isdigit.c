/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 22:15:05 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/24 18:24:24 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
// int	main(void)
// {
// 	printf("%d \n", ft_isdigit(6));
// 	printf("%d \n", ft_isdigit('6'));
// 	printf("%d \n", ft_isdigit('a'));
// }