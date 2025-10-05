/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putpoi.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 03:49:02 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/01/29 19:21:20 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putpoi(unsigned long long point)
{
	char	*pointtt;
	int		e;

	if (!point)
		return (ft_putstr("(nil)"));
	pointtt = ft_change_base_char(point, 16);
	if (!pointtt)
		return (0);
	e = ft_putstr("0x");
	e += ft_putstr(pointtt);
	free(pointtt);
	return (e);
}

// int	put_count_c(char c)
// {
//     printf("#DEBUG: put_count_c called with c = %d (%c)\n", c, c);
// 	int	e;

// 	e = ft_putchar_fd(c, 1);
// 	return (e);
// }

// int	put_count_c(char c)
// {
// 	int	e;

// 	e = ft_putchar_fd(c, 1);
// 	return (e);
// }

// int	put_count_s(char *str)
// {
// 	int	e;

// 	e = ft_putstr_fd(str, 1);
// 	return (e);
// }

// #include <stdint.h>

// int	put_count_di(int intint)
// {
// 	int	e;

// 	e = ft_putnbr_fd(intint, 1);
// 	return (e);
// }
