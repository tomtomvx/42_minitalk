/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/12 19:14:26 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 06:44:00 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check_sp_nega(const char *str, int i)
{
	while (str[i] == '\t' || str[i] == '\n' || str[i] == '\v' || str[i] == '\f'
		|| str[i] == '\r' || str[i] == ' ')
		i++;
	if (str[i] == '+')
		i++;
	else if (str[i] == '-')
	{
		i++;
		i *= -1;
	}
	return (i);
}

int	ft_atoi(const char *str)
{
	int			i;
	int			negativity;
	long long	toi;

	negativity = 1;
	toi = 0;
	i = check_sp_nega(str, 0);
	if (i < 0)
	{
		negativity = -1;
		i *= -1;
	}
	while ('0' <= str[i] && str[i] <= '9')
	{
		if ((LONG_MAX / 10 < toi || (LONG_MAX / 10 == toi && str[i] - '0' > 7))
			&& negativity == 1)
			return ((int)LONG_MAX);
		if ((LONG_MAX / 10 < toi || (LONG_MAX / 10 == toi && str[i] - '0' > 8))
			&& negativity == -1)
			return ((int)LONG_MIN);
		toi *= 10;
		toi += (str[i++] - 48);
	}
	return (toi * negativity);
}

// #include <ctype.h>
// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	const char	*numStr1 = "   -12345ahjdfsd";
// 	const char	*numStr2 = "9223372036854775807";
// 	const char	*numStr3 = "   +6789abc";

// 	printf("String: '%s' -> Integer: %d\n", numStr1, ft_atoi(numStr1));
// 	printf("String: '%s' -> Integer: %d\n", numStr2, ft_atoi(numStr2));
// 	printf("String: '%s' -> Integer: %d\n", numStr2, atoi(numStr2));
// 	printf("String: '%s' -> Integer: %d\n", numStr3, ft_atoi(numStr3));
// 	return (0);
// }
