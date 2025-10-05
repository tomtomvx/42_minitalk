/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 22:12:28 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/13 19:38:35 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	const unsigned char	*prr1;
	const unsigned char	*prr2;
	size_t				i;

	prr1 = (const unsigned char *)ptr1;
	prr2 = (const unsigned char *)ptr2;
	i = 0;
	while (i < num && prr1[i] == prr2[i])
		i++;
	if (i == num)
		return (0);
	else
		return (prr1[i] - prr2[i]);
}

// #include <stdio.h>
// #include <string.h>

// int main() {
//     const char *str1 = "Hello";
//     const char *str2 = "Helxo";
//     int result = ft_memcmp(str1, str2, 4); // 最初の5バイトを比較

//     if (result == 0) {
//         printf("Strings are equal\n");
//     } else if (result < 0) {
//         printf("String 1 is less than string 2\n");
//     } else {
//         printf("String 1 is greater than string 2\n");
//     }

//     return (0);
// }