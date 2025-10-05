/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/06 20:22:55 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/12 22:03:29 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t dstsize)
{
	size_t	src_lenlen;
	size_t	i;

	i = 0;
	src_lenlen = ft_strlen(src);
	if (!dstsize)
		return (src_lenlen);
	if (src_lenlen < dstsize)
	{
		while (i < src_lenlen)
		{
			dest[i] = src[i];
			i++;
		}
	}
	else
	{
		while (i < dstsize - 1)
		{
			dest[i] = src[i];
			i++;
		}
	}
	dest[i] = '\0';
	return (src_lenlen);
}
