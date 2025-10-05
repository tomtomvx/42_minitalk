/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/12 17:46:00 by tvaroux           #+#    #+#             */
/*   Updated: 2024/06/12 19:05:32 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t num, size_t size)
{
	size_t	pro_cal;
	void	*loc;

	if (num != 0 && (SIZE_MAX / num) < size)
		return (NULL);
	pro_cal = num * size;
	loc = malloc(pro_cal);
	if (!loc)
		return (NULL);
	ft_memset(loc, 0, pro_cal);
	return (loc);
}

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// int	main(void)
// {
// 	int *arr;
// 	size_t num_elements = 5;

// 	// 自作のcalloc関数を使用してメモリを確保
// 	arr = (int *)ft_calloc(num_elements, sizeof(int));

// 	if (arr == NULL)
// 	{
// 		printf("Memory allocation failed\n");
// 		return (1);
// 	}

// 	// 確保したメモリがゼロで初期化されているかを確認
// 	for (size_t i = 0; i < num_elements; i++)
// 	{
// 		printf("arr[%zu] = %d\n", i, arr[i]);
// 	}

// 	// 確保したメモリを解放
// 	free(arr);

// 	return (0);
// }