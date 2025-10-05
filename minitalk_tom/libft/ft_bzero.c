/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/05 19:14:48 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/12 21:26:39 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *bze, size_t leng)
{
	size_t	t;

	t = 0;
	while (t < leng)
		((unsigned char *)bze)[t++] = 0;
}

// size_t ft_strlen (const char *str)
// {
//     size_t tmt;

//     tmt = 0;
//     while(*str++)
//         tmt++;
//     return(tmt);
// }

// #include<unistd.h>
// #include<stdio.h>

// int main(void)
// {
// 	size_t	len;
// 	char    bro[6] = "aiueo";

// 	len = ft_strlen(bro);
// 	printf("len = %zu\n", len);
// 	printf("%s\n", bro);
// 	ft_bzero(bro, len);
// 	printf("%s\n", bro);
// 	return(0);
// }