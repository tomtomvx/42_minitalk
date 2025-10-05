/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 14:07:09 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 06:46:22 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static ssize_t	count_num_str(char const *s, char c)
{
	size_t	num_s;
	size_t	last_is_char;

	if (!s)
		return (-1);
	num_s = 0;
	last_is_char = 0;
	while (*s)
	{
		if (*s == c)
		{
			if (last_is_char)
				last_is_char = 0;
		}
		else
		{
			if (!last_is_char)
			{
				last_is_char = 1;
				num_s++;
			}
		}
		s++;
	}
	return (num_s);
}

static void	free_split_ssss(char **ssss)
{
	char	**cho;

	cho = ssss;
	while (*cho)
		free(*cho++);
	free(ssss);
}

static char	*split_substr(char const *s, unsigned int start, size_t len)
{
	size_t	tr;
	char	*substr;

	tr = 0;
	substr = malloc((len + 1) * sizeof(char));
	if (!substr)
		return (NULL);
	while (tr < len)
	{
		substr[tr] = s[tr + start];
		tr++;
	}
	substr[tr] = '\0';
	return (substr);
}

static char	**maji_split(char **ssss, char const *s, char c)
{
	size_t	len_word;
	size_t	i;

	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
		{
			len_word = 0;
			while (s[len_word] && s[len_word] != c)
				len_word++;
			ssss[i] = split_substr(s, 0, len_word);
			if (!ssss[i++])
			{
				free_split_ssss(ssss);
				return (NULL);
			}
			s += len_word;
		}
	}
	ssss[i] = NULL;
	return (ssss);
}

char	**ft_split(char const *s, char c)
{
	char	**ssss;

	ssss = malloc((count_num_str(s, c) + 1) * sizeof(char *));
	if (!s || !ssss)
		return (NULL);
	ssss = maji_split(ssss, s, c);
	return (ssss);
}

// char	*split_substr(char const *s, unsigned int start, size_t len)
// {
// 	size_t	tr;
// 	char	*substr;

// 	substr = malloc((len + 1) * sizeof(char));
// 	if (!substr)
// 		return (NULL);
// 	tr = 0;
// 	while (tr < len)
// 	{
// 		substr[tr] = s[tr + start];
// 		tr++;
// 	}
// 	substr[tr] = '\0';
// 	return (substr);
// }

// char	**ft_split(char const *s, char c)
// {
// 	size_t	len_word;
// 	size_t	i;
// 	char	**ssss;
// 	ssize_t	num_str;

// 	if (!s)
// 		return (NULL);
// 	num_str = count_num_str(s, c);
// 	if (num_str == -1)
// 		return (NULL);

// 	ssss = malloc((num_str + 1) * sizeof(char *));
// 	if (!ssss)
// 		return (NULL);

// 	i = 0;
// 	while (*s)
// 	{
// 		while (*s == c)
// 			s++;
// 		if (*s)
// 		{
// 			len_word = 0;
// 			while (s[len_word] && s[len_word] != c)
// 				len_word++;
// 			ssss[i] = split_substr(s, 0, len_word);
// 			if (!ssss[i++])
// 			{
// 				free_split_ssss(ssss);
// 				return (NULL);
// 			}
// 			s += len_word;
// 		}
// 	}
// 	ssss[i] = NULL;
// 	return (ssss);
// }

// #include <stdio.h>

// int	main(void)
// {
// 	const char	*str = "Tripouille";
// 	char		delimiter;
// 	char		**result;
// 	int			i;

// 	delimiter = ' ';
// 	result = ft_split(str, delimiter);
// 	i = 0;
// 	if (result)
// 	{
// 		while (result[i])
// 		{
// 			printf("Substring %d: %s\n", i, result[i]);
// 			i++;
// 		}
// 		free_split_ssss(result);
// 	}
// 	else
// 	{
// 		printf("Failed to split the string.\n");
// 	}
// 	return (0);
// }
