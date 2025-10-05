/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:28:48 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/25 14:36:19 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	ft_putstr_fd(s, fd);
	write(fd, "\n", 1);
}

// int main() {
//     // 標準出力に文字列を出力
//     ft_putendl_fd("Hello, World!", 1);

//     // 標準エラーに文字列を出力
//     ft_putendl_fd("Error: Something went wrong.", 2);

//     return (0);
// }
