/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:21:36 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/25 13:21:59 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len_s1;
	size_t	len_s2;
	size_t	i;
	size_t	j;
	char	*s3;

	if (!s1 || !s2)
		return (NULL);
	len_s1 = ft_strlen((char *)s1);
	len_s2 = ft_strlen((char *)s2);
	i = 0;
	j = 0;
	s3 = ft_calloc(len_s1 + len_s2 + 1, sizeof(char));
	if (!s3)
		return (NULL);
	while (s1[i])
	{
		s3[i] = s1[i];
		i++;
	}
	while (s2[j])
		s3[i++] = s2[j++];
	return (s3);
}

// #include <stdio.h>

// int main() {
//     const char *str1 = "Hello, ";
//     const char *str2 = "world!";
//     char *result = ft_strjoin(str1, str2);

//     if (result) {
//         printf("Joined string: %s\n", result);
//         free(result);
//     } else {
//         printf("Failed to join strings.\n");
//     }
//     return (0);
// }
