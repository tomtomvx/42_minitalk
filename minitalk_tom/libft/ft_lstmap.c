/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 20:18:13 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 01:15:26 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	t_list	*tmp;

	if (!lst || !f)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		tmp = f(lst->content);
		new_node = ft_lstnew(tmp);
		if (!new_node)
		{
			del(tmp);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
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

// void    ft_lstadd_back(t_list **lst, t_list *new)
// {
//     t_list  *temp;

//     if (!*lst)
//     {
//         *lst = new;
//         return ;
//     }
//     temp = *lst;
//     while (temp->next)
//         temp = temp->next;
//     temp->next = new;
// }

// void ft_lstclear(t_list **lst, void (*del)(void *))
// {
//     t_list  *temp;

//     while (*lst)
//     {
//         temp = (*lst)->next;
//         del((*lst)->content);
//         free(*lst);
//         *lst = temp;
//     }
//     *lst = NULL;
// }

// void    *duplicate_content(void *content)
// {
//     char    *new_content;
//     new_content = strdup((char *)content);
//     return (new_content);
// }

// void    delete_content(void *content)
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
//     // 元のリストの作成
//     t_list *node1 = ft_lstnew(strdup("First node"));
//     t_list *node2 = ft_lstnew(strdup("Second node"));
//     t_list *node3 = ft_lstnew(strdup("Third node"));

//     node1->next = node2;
//     node2->next = node3;

//     // 新しいリストの作成
//     t_list *new_list = ft_lstmap(node1, duplicate_content, delete_content);

//     // 新しいリストの内容を表示
//     printf("New list contents:\n");
//     print_list(new_list);

//     // メモリの解放
//     ft_lstclear(&node1, delete_content);
//     ft_lstclear(&new_list, delete_content);

//     return (0);
// }
