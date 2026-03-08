/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 17:29:55 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/25 21:49:16 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static long	absolute(long n)
{
	if (n < 0)
		return (-n);
	return (n);
}

void	ft_putnbr_fd(int n, int fd)
{
	char	num_str[12];
	size_t	iter;
	long	number;
	size_t	len;

	if (n == 0)
	{
		write(fd, "0", 1);
		return ;
	}
	number = absolute(n);
	iter = 0;
	while (number > 0)
	{
		num_str[iter++] = (number % 10) + '0';
		number = number / 10;
	}
	if (n < 0)
		num_str[iter++] = '-';
	len = iter;
	num_str[iter] = '\0';
	iter = 0;
	while (iter < len)
		write(fd, &num_str[len - iter++ - 1], 1);
}

// #include <unistd.h>

// int	main(void)
// {
// 	ft_putnbr_fd(12345, 1);
// 	write(1, "\n", 1);

// 	ft_putnbr_fd(-9876, 1);
// 	write(1, "\n", 1);

// 	ft_putnbr_fd(0, 1);
// 	write(1, "\n", 1);

// 	ft_putnbr_fd(-2147483648, 1);
// 	write(1, "\n", 1);

// 	ft_putnbr_fd(2147483647, 1);
// 	write(1, "\n", 1);

// 	return (0);
// }
