/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 21:34:28 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/02 15:15:54 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int	position;

	position = ft_strlen(str);
	while (position)
	{
		if (str[position] == (char)c)
			return ((char *)&str[position]);
		position--;
	}
	if (str[position] == (char)c)
		return ((char *)&str[position]);
	return (NULL);
}

// char	*ft_strrchr(const char *str, int c)
// {
// 	int	position;

// 	position = ft_strlen(str) - 1;
// 	if (position == -1)
// 		return ((char *)str);
// 	// if (!(unsigned char)c)
// 	// 	return ((char *)&str[position - 1]);
// 	while (0 <= position)
// 	{
// 		if (str[position] == (unsigned char)c)
// 			return ((char *)&str[position]);
// 		position--;
// 	}
// 	return (NULL);
// }

// #include <stdio.h>

// int main() {
//     const char *text = "Hello, world!";
//     char ch = 'o';
//     char *result = ft_strrchr(text, ch);

//     if (result) {
//         printf("Character '%c' found at position: %ld\n", ch, result - text);
//     } else {
//         printf("Character '%c' not found\n", ch);
//     }

//     // 文字が見つからない場合のテスト
//     ch = 'z';
//     result = ft_strrchr(text, ch);

//     if (result) {
//         printf("Character '%c' found at position: %ld\n", ch, result - text);
//     } else {
//         printf("Character '%c' not found\n", ch);
//     }

//     // ヌル文字のテスト
//     ch = '\0';
//     result = ft_strrchr(text, ch);

//     if (result) {
//         printf("Null character found at position: %ld\n", result - text);
//     } else {
//         printf("Null character not found\n");
//     }

//     return (0);
// }