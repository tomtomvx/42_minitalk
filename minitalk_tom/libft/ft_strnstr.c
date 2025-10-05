/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 22:33:56 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 07:42:38 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (!haystack && len == 0)
		return (0);
	if (!*needle)
		return ((char *)haystack);
	while (haystack[i] && i < len)
	{
		j = 0;
		if (haystack[i] == needle[j])
		{
			while (haystack[i + j] && haystack[i + j] == needle[j] && (i
					+ j) < len)
			{
				j++;
				if (!needle[j])
					return ((char *)&haystack[i]);
			}
		}
		i++;
	}
	return (NULL);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	const char *haystack = "Hello, world!";
// 	const char *haystacker = NULL;
// 	const char *needle = "world";
// 	char *result = ft_strnstr(haystack, needle, strlen(haystack));
// 	char *resultttt = strnstr(haystacker, needle, 0);

// 	if (result)
// 	{
// 		printf("Substring '%s' found at position: %ld\n", needle, result
// 			- haystack);
// 		printf("Substring '%s' found at position: %ld\n", needle, resultttt
// 			- haystacker);
// 	}
// 	else
// 	{
// 		printf("Substring '%s' not found\n", needle);
// 	}

// 	return (0);
// }
