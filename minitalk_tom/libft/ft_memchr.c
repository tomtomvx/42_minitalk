/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 21:59:23 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/13 19:47:08 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *ptr, int value, size_t num)
{
	const unsigned char	*prr;
	size_t				posi;

	prr = (const unsigned char *)ptr;
	posi = 0;
	while (posi < num)
	{
		if (prr[posi] == (unsigned char)value)
			return ((void *)&prr[posi]);
		posi++;
	}
	return (NULL);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	const char *str = "Hello, world!";
// 	char ch = 'o';
// 	const void *result = ft_memchr(str, ch, 4);
// 	// 'o'を検索するが、終端のヌル文字も含めて13バイト分検索

// 	if (result)
// 	{
// 		printf("Character '%c' found at position: %ld\n", ch, (char *)result
// 			- str);
// 	}
// 	else
// 	{
// 		printf("Character '%c' not found\n", ch);
// 	}

// 	return (0);
// }