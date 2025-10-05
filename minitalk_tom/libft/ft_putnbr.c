/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:29:56 by tvaroux           #+#    #+#             */
/*   Updated: 2025/01/29 19:20:49 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	char	*str;
	int		count;

	str = ft_itoa(n);
	if (!str)
		return (0);
	count = ft_putstr(str);
	free(str);
	return (count);
}

// int	my_putnbr_fd(int n, int fd)
// {
// 	int	e;

// 	if (n == -2147483648)
// 	{
// 		e = my_putstr_fd("-2147483648", fd);
// 		return (e);
// 	}
// 	e = 0;
// 	if (n < 0)
// 	{
// 		e = my_putchar_fd('-', fd);
// 		n *= -1;
// 	}
// 	if (10 <= n)
// 		e = my_putnbr_fd(n / 10, fd);
// 	e += my_putchar_fd((n % 10) + '0', fd);
// 	return (e);
// }

// int main() {
//     // 標準出力に整数を出力
//     ft_putnbr_fd(12345, 1);
//     ft_putchar_fd('\n', 1);

//     // 標準出力に負の整数を出力
//     ft_putnbr_fd(-6789, 1);
//     ft_putchar_fd('\n', 1);

//     return (0);
// }
