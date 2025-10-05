/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:26:26 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/29 18:57:17 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	len_s;
	size_t	i;
	char	*str;

	if (!s || !f)
		return (NULL);
	len_s = ft_strlen(s);
	str = (char *)malloc(len_s + 1);
	if (!str)
		return (NULL);
	i = 0;
	while (i < len_s)
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}

// // テスト用の例
// char example_func(unsigned int index, char c) {
//     return (c + index);
// }

// int main() {
//     const char *s = "abcd";
//     char *result = ft_strmapi(s, example_func);

//     if (result) {
//         printf("Original string: %s\n", s);
//         printf("Modified string: %s\n", result);
//         free(result);
//     } else {
//         printf("Failed to create modified string.\n");
//     }

//     return (0);
// }
