/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:20:14 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 07:43:15 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	size_t	tr;
	char	*substr;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (s_len <= start)
	{
		substr = ft_calloc(1, 1);
		if (!substr)
			return (NULL);
		return (substr);
	}
	if (s_len - start <= len)
		len = s_len - start;
	substr = ft_calloc(len + 1, 1);
	if (!substr)
		return (NULL);
	tr = -1;
	while (++tr < len)
		substr[tr] = s[tr + start];
	return (substr);
}

// char *ft_substr(char const *s, unsigned int start, size_t len)
// {
// 	size_t s_len;
// 	size_t tr;
// 	char *substr;

// 	s_len = ft_strlen((char *)s);
// 	tr = 0;
// 	if (s_len <= start)
// 	{
// 		substr = malloc(1);
// 		if (!substr)
// 			return (NULL);
// 		substr[tr] = '\0';
// 		return (substr);
// 	}
// 	if (s_len < len)
// 		len = s_len - start;
// 	substr = malloc(len + 1);
// 	if (!substr)
// 		return (NULL);
// 	while (tr < len)
// 	{
// 		substr[tr] = s[tr + start];
// 		tr++;
// 	}
// 	substr[tr] = '\0';
// 	return (substr);
// }

// #include <stdio.h>

// int main()
// {
// 	const char *text = "Hello, world!";
// 	size_t start = 7;
// 	size_t length = 5;

// 	char *result = ft_substr(text, start, length);
// 	if (result)
// 	{
// 		printf("Substring: '%s'\n", result);
// 		free(result); // メモリの解放
// 	}
// 	else
// 	{
// 		printf("Failed to allocate memory\n");
// 	}

// 	return (0);
// }

// #include <stdio.h>
// int	main(void)
// {
// 	printf("%s\n", ft_substr("hola", 2, 3));
// }