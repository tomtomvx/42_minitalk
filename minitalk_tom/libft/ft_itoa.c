/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:24:42 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/02 15:15:57 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_len_digit(long m, size_t len_digit)
{
	while (10 <= m)
	{
		m /= 10;
		len_digit++;
	}
	return (len_digit);
}

static char	*switch_itoa(long m, size_t len_digit, char *asc)
{
	while (0 < len_digit)
	{
		asc[len_digit - 1] = (m % 10) + '0';
		m /= 10;
		len_digit--;
	}
	return (asc);
}

char	*ft_itoa(int n)
{
	long long	m;
	size_t		negativity;
	size_t		len_digit;
	char		*asc;

	m = n;
	negativity = 0;
	len_digit = 1;
	if (n < 0)
	{
		negativity = 1;
		len_digit += 1;
		m = m * -1;
	}
	else
		m = n;
	len_digit = count_len_digit(m, len_digit);
	asc = malloc((len_digit + 1) * sizeof(char));
	if (!asc)
		return (NULL);
	asc[len_digit] = '\0';
	asc = switch_itoa(m, len_digit, asc);
	if (negativity == 1)
		asc[0] = '-';
	return (asc);
}

// char	*ft_itoa(int n)
// {
// 	int		negativity;
// 	int		m;
// 	int		len_digit;
// 	char	*asc;

// 	negativity = 0;
// 	len_digit = 1;
// 	if (n < 0)
// 	{
// 		negativity = 1;
// 		len_digit += 1;
// 		n *= -1;
// 	}

// 	len_digit = count_len_digit(n, len_digit);
// 	m = n;
// 	while (10 <= m)
// 	{
// 		printf("いんとお : %d\n", m);
// 		m /= 10;
// 		len_digit++;
// 		// if (m == 0)
// 		// 	break ;
// 	}
// 	printf("いんすてゅるめんと : %d\n", len_digit);

// 	asc = (char *)malloc((len_digit + 1) * sizeof(char *));
// 	if (!asc)
// 		return (NULL);

// 	asc[len_digit] = '\0';

// 	m = n;
// 	while (0 < len_digit)
// 	{
// 		printf("いん     : %d\n", m);
// 		asc[len_digit - 1] = (m % 10) + '0';
// 		printf("きゃら   : %s\n", &asc[len_digit - 1]);
// 		m /= 10;
// 		len_digit--;
// 	}
// 	if (negativity == 1)
// 		asc[0] = '-';
// 	printf("きゃらら : %s\n", asc);

// 	return (asc);
// }

// ///-12行で33行	-18de27

// #include <stdio.h>

// int main() {
//     int num1 = 123;
//     int num2 = -5859;
//     int num3 = 0;

//     char *str1 = ft_itoa(num1);
//     char *str2 = ft_itoa(num2);
//     char *str3 = ft_itoa(num3);

//     if (str1) {
//         printf("Number 123: %s\n", str1);
//         free(str1);
//     }
//     if (str2) {
//         printf("Number -123: %s\n", str2);
//         free(str2);
//     }
//     if (str3) {
//         printf("Number 0: %s\n", str3);
//         free(str3);
//     }

//     return (0);
// }
