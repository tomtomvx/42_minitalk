/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 20:15:40 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 00:45:42 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		count;
	t_list	*current;

	count = 0;
	current = lst;
	while (current)
	{
		count++;
		current = current->next;
	}
	return (count);
}

// #include <stdio.h>

// int main() {
//     // リストの初期化
//     t_list *head = NULL;

//     // 新しいノードを作成し、リストの先頭に追加
//     t_list *node1 = ft_lstnew("First Node");
//     ft_lstadd_front(&head, node1);

//     t_list *node2 = ft_lstnew("Second Node");
//     ft_lstadd_front(&head, node2);

//     t_list *node3 = ft_lstnew("Third Node");
//     ft_lstadd_front(&head, node3);

//     // リストのサイズを取得して表示
//     int size = ft_lstsize(head);
//     printf("List size: %d\n", size);

//     // リストの内容を表示
//     t_list *current = head;
//     while (current) {
//         printf("Node content: %s\n", (char *)current->content);
//         current = current->next;
//     }

//     // メモリの解放
//     current = head;
//     t_list *next_node;
//     while (current) {
//         next_node = current->next;
//         free(current);
//         current = next_node;
//     }

//     return (0);
// }
