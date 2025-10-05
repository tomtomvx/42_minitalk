/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 20:16:06 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 00:45:24 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

// #include <stdio.h>
// #include <stdlib.h>

// int main()
// {
//     // ノードの作成
//     t_list *node1 = (t_list *)malloc(sizeof(t_list));
//     t_list *node2 = (t_list *)malloc(sizeof(t_list));
//     t_list *node3 = (t_list *)malloc(sizeof(t_list));

//     // ノードの内容を設定
//     node1->content = "First";
//     node1->next = node2;
//     node2->content = "Second";
//     node2->next = node3;
//     node3->content = "Third";
//     node3->next = NULL;

//     // リストの最後のノードを取得
//     t_list *last = ft_lstlast(node1);

//     // 結果を表示
//     if (last)
//         printf("Last node content: %s\n", (char *)last->content);
//     else
//         printf("The list is empty.\n");

//     // メモリの解放
//     free(node1);
//     free(node2);
//     free(node3);

//     return (0);
// }