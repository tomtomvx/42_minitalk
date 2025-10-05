/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 20:16:59 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 00:43:33 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

// #include <stdio.h>
// #include <stdlib.h>

// t_list  *ft_lstnew(void *content)
// {
//     t_list  *new_node;

//     new_node = (t_list *)malloc(sizeof(t_list));
//     if (!new_node)
//         return (NULL);
//     new_node->content = content;
//     new_node->next = NULL;
//     return (new_node);
// }

// void del_content(void *content)
// {
//     free(content);
// }

// void print_list(t_list *lst)
// {
//     while (lst)
//     {
//         printf("%s\n", (char *)lst->content);
//         lst = lst->next;
//     }
// }

// int main()
// {
//     // ノードの作成
//     t_list *node1 = ft_lstnew(ft_strdup("First node"));
//     t_list *node2 = ft_lstnew(ft_strdup("Second node"));
//     t_list *node3 = ft_lstnew(ft_strdup("Third node"));

//     // ノードのリンク
//     node1->next = node2;
//     node2->next = node3;

//     // リストの表示
//     printf("Before deletion:\n");
//     print_list(node1);

//     // ノードの削除
//     ft_lstdelone(node2, del_content);

//     // リストの表示（node2が削除されたことを確認）
//     printf("\nAfter deletion of the second node:\n");
//     print_list(node1);

//     // 残りのノードのメモリ解放
//     ft_lstdelone(node1, del_content);
//     ft_lstdelone(node3, del_content);

//     return (0);
// }
