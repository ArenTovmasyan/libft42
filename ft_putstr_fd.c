/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 17:18:27 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/18 17:20:57 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	size_t	iter;

	if (!s)
		return ;
	iter = 0;
	while (s[iter] != '\0')
	{
		write(fd, &s[iter], 1);
		iter++;
	}
}
