/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 13:27:05 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/25 13:27:12 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	if (s && f)
	{
		while (s[i])
		{
			f(i, &s[i]);
			i++;
		}
	}
}

// #include <ctype.h>

// void to_uppercase(unsigned int index, char *c)
// {
//     (void)index; // インデックスを使用しない場合、警告を避けるためにキャスト
//     *c = toupper(*c);
// }

// int main() {
//     char str[] = "hello, world!";
//     printf("Before: %s\n", str);

//     ft_striteri(str, to_uppercase);

//     printf("After: %s\n", str);

//     return (0);
// }
