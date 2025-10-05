/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/16 17:58:42 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/05 21:43:42 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t	tmt;

	tmt = 0;
	while (*str++)
		tmt++;
	return (tmt);
}

// int main (void)
// {
//     const char    *SIee;
//     const char    str[7];

//     str[0] = 'm';
//     str[1] = 'u';
//     str[2] = 'x';
//     str[3] = 'i';
//     str[4] = 'm';
//     str[5] = 'u';
//     str[6] = 'm';
//     *SIee = ft_strlen(str) + 48;
//     write(1, SIee, 1);
//     return(0);
//}