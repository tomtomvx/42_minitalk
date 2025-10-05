/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/12 18:50:00 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/12 22:18:32 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	unsigned char	*akym;
	size_t			len;

	len = ft_strlen(str);
	akym = malloc(len + 1);
	if (!akym)
		return (NULL);
	ft_memcpy(akym, str, len);
	akym[len] = '\0';
	return ((char *)akym);
}

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// int main() {
//     const char *original = "Hello, world!";
//     char *copy = ft_strdup(original);

//     if (copy != NULL) {
//         printf("Original: %s\n", original);
//         printf("Copy: %s\n", copy);
//         free(copy); // 確保したメモリを解放
//     } else {
//         printf("Memory allocation failed\n");
//     }
//     return (0);
// }
