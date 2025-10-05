/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:28:17 by tvaroux           #+#    #+#             */
/*   Updated: 2025/02/06 13:48:41 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	i;
	int	n;
	int	e;

	i = 0;
	e = 0;
	if (!s)
		s = "(null)";
	while (s[i])
	{
		n = write(1, &s[i], 1);
		if (n < 0)
			return (n);
		e += n;
		i++;
	}
	return (e);
}

// int main() {
//     // 標準出力に文字列を出力
//     ft_putstr_fd("Hello, World!\n", 1);

//     // 標準エラーに文字列を出力
//     ft_putstr_fd("Error: Something went wrong.\n", 2);

//     return (0);
// }
