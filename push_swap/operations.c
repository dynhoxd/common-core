/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:36:00 by jabernar          #+#    #+#             */
/*   Updated: 2026/11/28 22:27:41 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lst_swap(t_list **lst)
{
	t_list	*temp;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	temp = *lst;
	*lst = (*lst)->next;
	temp->next = (*lst)->next;
	(*lst)->next = temp;
}

void	ft_lst_push(t_list **src, t_list **dst)
{
	t_list	*temp;

	if (!src || !*src || !(*src)->next)
		return ;
	temp = *src;
	*src = (*src)->next;
	ft_lstadd_front(dst, temp);
}

void	ft_lst_rotate(t_list **lst)
{
	t_list	*temp;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	temp = *lst;
	*lst = (*lst)->next;
	temp->next = NULL;
	ft_lstadd_back(lst, temp);
}

void	ft_lst_rotate_reverse(t_list **lst)
{
	t_list	*temp;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	temp = *lst;
	while ((temp->next)->next)
		temp = temp->next;
	ft_lstadd_front(lst, temp->next);
	temp->next = NULL;
}
