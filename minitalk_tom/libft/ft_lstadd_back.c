/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 20:16:33 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 00:57:12 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
		*lst = new;
	else
	{
		last = *lst;
		while (last->next)
			last = last->next;
		last->next = new;
	}
}

// #include <stdio.h>
// #include <stdlib.h>

// typedef struct s_list
// {
//     void            *content;
//     struct s_list   *next;
// }   t_list;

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
//     t_list *list = NULL;

//     // ノードの作成
//     t_list *node1 = ft_lstnew("First node");
//     t_list *node2 = ft_lstnew("Second node");
//     t_list *node3 = ft_lstnew("Third node");

//     // ノードの追加
//     ft_lstadd_back(&list, node1);
//     ft_lstadd_back(&list, node2);
//     ft_lstadd_back(&list, node3);

//     // リストの表示
//     print_list(list);

//     // メモリの解放
//     t_list *current = list;
//     while (current)
//     {
//         t_list *temp = current;
//         current = current->next;
//         free(temp);
//     }

//     return (0);
// }
