/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 20:59:32 by tvaroux           #+#    #+#             */
/*   Updated: 2025/09/14 00:27:55 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	while (*str)
	{
		if (*str == (char)c)
			return ((char *)str);
		str++;
	}
	if (!(char)c)
		return ((char *)str);
	return (NULL);
}

// #include <stdio.h>

// int	main(void)
// {
// 	const char *text = "Hello, 	world!";
// 	char ch = 'o';
// 	char *result = ft_strchr(text, ch);

// 	if (result)
// 	{
// 		printf("Character '%c' found at position: %ld\n", ch, result - text);
// 	}
// 	else
// 	{
// 		printf("Character '%c' not found\n", ch);
// 	}

// 	// 文字が見つからない場合のテスト
// 	ch = 'z';
// 	result = ft_strchr(text, ch);

// 	if (result)
// 	{
// 		printf("Character '%c' found at position: %ld\n", ch, result - text);
// 	}
// 	else
// 	{
// 		printf("Character '%c' not found\n", ch);
// 	}

// 	// ヌル文字のテスト
// 	ch = '\0';
// 	result = ft_strchr(text, ch);

// 	if (result)
// 	{
// 		printf("Null character found at position: %ld\n", result - text);
// 	}
// 	else
// 	{
// 		printf("Null character not found\n");
// 	}

// 	return (0);
// }