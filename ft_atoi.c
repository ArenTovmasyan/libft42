/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 12:15:01 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/14 13:48:53 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isspace(char c)
{
	if (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f'
		|| c == '\r')
		return (1);
	return (0);
}

int	ft_atoi(const char *nptr)
{
	size_t	iter;
	int		res;
	char	sib;

	sib = '+';
	res = 0;
	iter = 0;
	while (ft_isspace(nptr[iter]))
		iter++;
	if (nptr[iter] == '+' || nptr[iter] == '-')
	{
		sib = nptr[iter];
		iter++;
	}
	while (nptr[iter] >= '0' && nptr[iter] <= '9')
	{
		res = 10 * res + (int)(nptr[iter] - '0');
		iter++;
	}
	if (sib == '-')
		return (-res);
	return (res);
}
