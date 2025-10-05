/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 20:14:58 by tvaroux           #+#    #+#             */
/*   Updated: 2024/07/01 00:45:35 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}

// #include<stdio.h>

// int main(void)
// {
//     char *content = "Hello, world!";
//     t_list *node = ft_lstnew((void *)content);

//     if (node)
//     {
//         printf("Node content: %s\n", (char *)node->content);
//         free(node);
//     }
//     else
//     {
//         printf("Failed to create new node.\n");
//     }

//     return (0);
// }
