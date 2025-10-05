/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuns.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/29 11:49:02 by tvaroux           #+#    #+#             */
/*   Updated: 2025/01/29 19:01:21 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putuns(unsigned int n)
{
	char	m;
	int		count;

	count = 0;
	if (n >= 10)
		count += ft_putuns(n / 10);
	m = (n % 10) + '0';
	write(1, &m, 1);
	count++;
	return (count);
}

// int putuns(unsigned int n)
// {
// 	char	m;
// 	int		count;

// 	count = 0;
// 	if (n >= 10)
// 		count += putuns(n / 10);
// 	m = (n % 10) + '0';
// 	write(1, &m, 1);
// 	count++;
// 	return (count);
// }
