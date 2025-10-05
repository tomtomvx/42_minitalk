/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:22:19 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 07:44:05 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check_is_set(char const s1, char const *set)
{
	while (*set)
	{
		if (s1 == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	len_s1;
	size_t	len_front;
	char	*s2;

	if (!s1 || !set)
		return (NULL);
	len_s1 = ft_strlen(s1);
	len_front = 0;
	while (check_is_set(s1[len_front], set) && len_front < len_s1)
		len_front++;
	while (check_is_set(s1[len_s1 - 1], set) && len_front < len_s1)
		len_s1--;
	len_s1 -= len_front;
	s2 = ft_substr(s1, len_front, len_s1);
	return (s2);
}

// size_t	check_len_front(char const *s1, char const *set, size_t len_s1,
// 	size_t len_front)
// {
// 	while (check_is_set(s1[len_front], set) && len_front < len_s1)
// 		len_front++;
// 	return (len_front);
// }

// size_t	check_len_behind(char const *s1, char const *set, size_t len_s1,
// 		size_t len_front, size_t len_behind)
// {
// 	while (check_is_set(s1[len_s1 - len_behind - 1], set)
// 		&& len_front < len_s1 - len_behind)
// 		len_behind++;
// 	return (len_behind);
// }

// char	*ft_strtrim(char const *s1, char const *set)
// {
// 	size_t	len_s1;
// 	size_t	len_front;
// 	size_t	len_behind;
// 	size_t	i;
// 	char	*s2;

// 	len_s1 = ft_strlen(s1);
// 	len_front = 0;
// 	len_behind = 0;
// 	i = 0;
// 	if (!s1 || !set)
// 		return (NULL);
// 	while (check_is_set(s1[len_front], set) && len_front < len_s1)
// 		len_front++;
// 	while (check_is_set(s1[len_s1 - len_behind - 1], set)
// 		&& len_front < len_s1 - len_behind)
// 		len_behind++;
// 	s2 = ft_substr(s1, len_front, len_s1 - len_front - len_behind);
// 	return (s2);
// }

//#include <stdio.h>

// int		main(void) {
//     const char *str = "  Hello, world!  ";
//     const char *set = " ";
//     char *trimmed_str = ft_strtrim(str, set);

//     if (trimmed_str) {
//         printf("Trimmed string: '%s'\n", trimmed_str);
//         free(trimmed_str);
//     } else {
//         printf("Failed to trim the string.\n");
//     }
//     return (0);
// }
