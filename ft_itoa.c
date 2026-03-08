/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 21:08:54 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/25 21:49:46 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ret_str(char *number, size_t len, char sign)
{
	size_t	i;
	char	*ret;

	ret = malloc(len + (sign == '-') + 1);
	if (!ret)
		return (NULL);
	i = 0;
	if (sign == '-')
		ret[i++] = '-';
	while (len > 0)
		ret[i++] = number[--len];
	ret[i] = '\0';
	return (ret);
}

char	*ft_itoa(int n)
{
	long	num;
	size_t	len;
	char	sign;
	char	number[12];

	num = n;
	sign = '+';
	if (num < 0)
	{
		sign = '-';
		num = -num;
	}
	len = 0;
	if (num == 0)
		number[len++] = '0';
	while (num > 0)
	{
		number[len++] = (num % 10) + '0';
		num /= 10;
	}
	return (ret_str(number, len, sign));
}

// #include <stdio.h>

// int	main(void)
// {
// 	char *s;
// 	s = ft_itoa(0);
// 	printf("0 -> %s\n", s);
// 	free(s);

// 	s = ft_itoa(12345);
// 	printf("12345 -> %s\n", s);
// 	free(s);

// 	s = ft_itoa(-9876);
// 	printf("-9876 -> %s\n", s);
// 	free(s);

// 	s = ft_itoa(2147483647);
// 	printf("2147483647 -> %s\n", s);
// 	free(s);

// 	// Test INT_MIN
// 	s = ft_itoa(-2147483648);
// 	printf("-2147483648 -> %s\n", s);
// 	free(s);

// 	return (0);
// }
