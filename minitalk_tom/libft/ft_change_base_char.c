/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_change_base_char.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 03:44:36 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/02/06 13:52:24 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*ft_change_base_char(unsigned long long point, int base)
{
	char				*pointtt;
	int					count;
	unsigned long long	poi;

	if (!point)
		return (ft_strdup("0"));
	poi = point;
	count = 0;
	while (poi != 0)
	{
		poi /= base;
		count++;
	}
	pointtt = ft_calloc(count + 1, sizeof(char));
	while (point)
	{
		pointtt[count - 1] = "0123456789abcdef"[point % base];
		point /= base;
		count--;
	}
	return (pointtt);
}
