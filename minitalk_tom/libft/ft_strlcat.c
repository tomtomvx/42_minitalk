/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/06 21:03:38 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 07:26:27 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// size_t	ft_strlen(const char *str)
// {
// 	size_t	tmt;

// 	tmt = 0;
// 	while (*str++)
// 		tmt++;
// 	return (tmt);
// }

size_t	ft_strlcat(char *dest, const char *src, size_t dstsize)
{
	size_t	dst_lenlen;
	size_t	src_lenlen;
	size_t	ret_len;
	size_t	ie;

	src_lenlen = ft_strlen(src);
	if (!dstsize)
		return (src_lenlen);
	dst_lenlen = ft_strlen(dest);
	ret_len = 0;
	ie = 0;
	if (dstsize <= dst_lenlen)
		ret_len = dstsize + src_lenlen;
	else
		ret_len = dst_lenlen + src_lenlen;
	while (src[ie] && (dst_lenlen + ie + 1) < dstsize)
	{
		dest[dst_lenlen + ie] = src[ie];
		ie++;
	}
	dest[dst_lenlen + ie] = '\0';
	return (ret_len);
}

// #include <stdio.h>
// #include <string.h>

// // ft_strlcat関数の宣言
// size_t	ft_strlcat(char *dst, const char *src, size_t dstsize);

// int	main(void)
// {
// 	char	buffer[20];
// 	size_t	result;

// 	// テストケース1：通常の連結
// 	strcpy(buffer, "Hello");
// 	result = ft_strlcat(buffer, " World", sizeof(buffer));
// 	printf("Test 1: %s (Length: %zu)\n", buffer, result);
// 	// テストケース2：連結後にオーバーフローしない場合
// 	strcpy(buffer, "Hello");
// 	result = ft_strlcat(buffer, "!", sizeof(buffer));
// 	printf("Test 2: %s (Length: %zu)\n", buffer, result);
// 	// テストケース3：バッファサイズが足りない場合
// 	strcpy(buffer, "Hello");
// 	result = ft_strlcat(buffer, " World, this is a test", sizeof(buffer));
// 	printf("Test 3: %s (Length: %zu)\n", buffer, result);
// 	// テストケース4：空のdst
// 	strcpy(buffer, "");
// 	result = ft_strlcat(buffer, "Hello", sizeof(buffer));
// 	printf("Test 4: %s (Length: %zu)\n", buffer, result);
// 	// テストケース5：空のsrc
// 	strcpy(buffer, "Hello");
// 	result = ft_strlcat(buffer, "", sizeof(buffer));
// 	printf("Test 5: %s (Length: %zu)\n", buffer, result);
// 	// テストケース6：dstsizeが小さい場合
// 	strcpy(buffer, "Hello");
// 	result = ft_strlcat(buffer, "World", 3);
// 	printf("Test 6: %s (Length: %zu)\n", buffer, result);
// 	return (0);
// }
