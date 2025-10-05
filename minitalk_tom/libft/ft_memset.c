/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/18 19:14:33 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/12 21:21:40 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int moji, size_t gabu)
{
	size_t			cou;
	unsigned char	*moj;

	cou = 0;
	moj = (unsigned char *)str;
	while (cou < gabu)
		moj[cou++] = (unsigned char)moji;
	return (str);
}

// #include<stdio.h>
// #include<unistd.h>

// int main(void)
// {
// 	int		myu = 0;
//     char    str[19] = "memset wake wakaran";

// 	printf("%s\n", str);
//  //なんかよくわかんないけどprintfだと最後に"??"が付くからwrite版もやってみたら"??"消えたどゆこと？？？？
// 	while(myu < 19)
// 	write(1, &str[myu++], 1);
// 	myu = 0;
// 	write(1, "\n", 1);

//     ft_memset(str + 17, 'u', 2);

// 	printf("%s\n", str);
// 	while(myu < 19)
// 		write(1, &str[myu++], 1);
// 	myu = 0;
// 	write(1, "\n", 1);
//     return(0);
// }