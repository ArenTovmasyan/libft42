/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atovmasy <atovmasy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 02:29:54 by atovmasy          #+#    #+#             */
/*   Updated: 2026/02/17 20:03:07 by atovmasy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	word_count(char const *s, char c)
{
	size_t	iter;
	size_t	counter;
	size_t	flag;

	iter = 0;
	counter = 0;
	flag = 0;
	while (s[iter] != '\0')
	{
		if (s[iter] != c && flag == 0)
		{
			flag = 1;
			counter++;
		}
		else if (s[iter] == c && flag == 1)
			flag = 0;
		iter++;
	}
	return (counter);
}

static char	*fill_word(char const *s, char c)
{
	size_t	len;
	size_t	iter;
	char	*word;

	len = 0;
	iter = 0;
	while (s[len] && s[len] != c)
		len++;
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	while (iter < len)
	{
		word[iter] = s[iter];
		iter++;
	}
	word[iter] = '\0';
	return (word);
}

static char	**ret_matrix(char const *s, char c)
{
	size_t	count;
	char	**matrix;

	count = word_count(s, c);
	matrix = malloc((count + 1) * sizeof(char *));
	if (!matrix)
		return (NULL);
	return (matrix);
}

static void	free_all(char **matrix)
{
	size_t	iter;

	iter = 0;
	while (matrix[iter] != NULL)
	{
		free(matrix[iter]);
		iter++;
	}
	free(matrix);
}

char	**ft_split(char const *s, char c)
{
	char	**matrix;
	size_t	iter;
	size_t	jiter;

	if (!s)
		return (NULL);
	matrix = ret_matrix(s, c);
	jiter = 0;
	iter = 0;
	while (iter < (word_count(s, c)))
	{
		while (s[jiter] == c)
			jiter++;
		matrix[iter] = fill_word(s + jiter, c);
		if (!matrix[iter])
		{
			free_all(matrix);
			return (NULL);
		}
		jiter += ft_strlen(matrix[iter]);
		iter++;
	}
	matrix[word_count(s, c)] = NULL;
	return (matrix);
}
/*
#include <stdio.h>

int	main(void)
{
	char	**array;

	array = ft_split("hello,  wordl", ',');
	printf("%s\n", array[0]);
	printf("%s\n", array[1]);
	printf("%s\n", array[2]);
}
*/