/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:28:17 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/25 13:28:21 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
}

// int main() {
//     // 標準出力に文字列を出力
//     ft_putstr_fd("Hello, World!\n", 1);

//     // 標準エラーに文字列を出力
//     ft_putstr_fd("Error: Something went wrong.\n", 2);

//     return (0);
// }
