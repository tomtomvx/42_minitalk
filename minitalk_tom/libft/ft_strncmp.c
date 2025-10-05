/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 21:42:48 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/13 20:01:29 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *str1, const char *str2, size_t n)
{
	size_t	i;

	i = 0;
	while (str1[i] && str2[i] && i < n && str1[i] == str2[i])
		i++;
	if (i == n)
		return (0);
	else
		return ((unsigned char)str1[i] - (unsigned char)str2[i]);
}

////////なんでこれじゃあいけないの？ i == n のときは \0 - \0 になって return するの 0 じゃない？

// int	ft_strncmp(const char *str1, const char *str2, size_t n)
// {
// 	size_t	i;

// 	i = 0;
// 	while (str1[i] && str2[i] && i < n && str1[i] == str2[i])
// 		i++;
// 	return ((unsigned char)str1[i] - (unsigned char)str2[i]);
// }

/////////省略せずにちゃんと全部書いたやつ。えらい。

// int	ft_strncmp(const char *str1, const char *str2, size_t n)
// {
// 	size_t	i;

// 	i = 0;
// 	while (str1[i] && str2[i] && i < n)
// 	{
// 		if (str1[i] != str2[i])
// 			return ((unsigned char)str1[i] - (unsigned char)str2[i]);
// 		i++;
// 	}
// 	if (i == n)
// 		return (0);
// 	else
// 		return ((unsigned char)str1[i] - (unsigned char)str2[i]);
// }

// #include <stdio.h>

// int main() {
//     const char *str1 = "Hello";
//     const char *str2 = "Hello";
//     int result = ft_strncmp(str1, str2, 5);

//     if (result == 0) {
//         printf("Strings are equal\n");
//     } else if (result < 0) {
//         printf("String 1 is less than string 2\n");
//     } else {
//         printf("String 1 is greater than string 2\n");
//     }

//     // 文字列を比較する
//     const char *str3 = "Hello";
//     const char *str4 = "Hellp";
//     result = ft_strncmp(str3, str4, 5);

//     if (result == 0) {
//         printf("Strings are equal\n");
//     } else if (result < 0) {
//         printf("String 1 is less than string 2\n");
//     } else {
//         printf("String 1 is greater than string 2\n");
//     }

//     return (0);
// }