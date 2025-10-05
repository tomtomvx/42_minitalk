/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 20:17:32 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 00:44:21 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*next_node;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current)
	{
		next_node = current->next;
		del(current->content);
		free(current);
		current = next_node;
	}
	*lst = NULL;
}

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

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

// void ft_lstdelone(t_list *lst, void (*del)(void *))
// {
//     if (lst == NULL || del == NULL)
//         return ;

//     del(lst->content);
//     free(lst);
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
//     t_list *node1 = ft_lstnew(strdup("First node"));
//     t_list *node2 = ft_lstnew(strdup("Second node"));
//     t_list *node3 = ft_lstnew(strdup("Third node"));

//     // ノードのリンク
//     node1->next = node2;
//     node2->next = node3;

//     // リストの表示
//     printf("Before clear:\n");
//     print_list(node1);

//     // リスト全体の削除
//     ft_lstclear(&node1, del_content);

//     // リストが削除されたことを確認
//     if (node1 == NULL)
//         printf("\nList has been cleared.\n");

//     return (0);
// }
