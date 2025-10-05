/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/18 15:20:57 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/11 20:52:42 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int pha)
{
	if (('A' <= pha && pha <= 'Z') || ('a' <= pha && pha <= 'z'))
		return (1);
	else
		return (0);
}

// #include <unistd.h>

// int main (void)
// {
//     if(ft_isalpha('S') == 1)
//     {
//         write(1, "SIee\n", 5);
//     }
//     else
//     {
//         write(1, "potato.\n", 8);
//     }
//     if(ft_isalpha('1') == 1)
//     {
//         write(1, "SIee\n", 5);
//     }
//     else
//     {
//         write(1, "potato.\n", 8);
//     }
//     return(0);
// }