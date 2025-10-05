/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 03:49:15 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/01/29 19:21:51 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int x, int small)
{
	char	*hexa;
	int		e;
	int		i;

	hexa = ft_change_base_char(x, 16);
	if (!hexa)
		return (0);
	i = 0;
	while (hexa[i])
	{
		hexa[i] = ft_toupper(hexa[i]);
		i++;
	}
	i = 0;
	if (small)
	{
		while (hexa[i])
		{
			hexa[i] = ft_tolower(hexa[i]);
			i++;
		}
	}
	e = ft_putstr(hexa);
	free(hexa);
	return (e);
}

// int	put_count_u(unsigned long long u)
// {
// 	int	e;

// 	e = ft_putnbr_fd(u, 1);
// 	return (e);
// }

// int	puttttt_xs(unsigned int x)
// {
// 	char	*hexa;
// 	int		e;

// 	hexa = change_base_char(x, 16);
// 	if (!hexa)
// 		return (0);
// 	e = ft_putstr_fd(hexa, 1);
// 	free(hexa);
// 	return (e);
// }
