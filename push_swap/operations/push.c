/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 17:27:03 by iza               #+#    #+#             */
/*   Updated: 2026/12/08 21:26:49 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_stack *dst, t_stack *src)
{
	t_node	*temp;

	if (!dst || !src || !src->head)
		return ;
	temp = src->head;
	src->head = temp->next;
	if (src->head)
		src->head->prev = NULL;
	else
		src->tail = NULL;
	src->size--;
	if (dst->head)
	{
		temp->next = dst->head;
		dst->head->prev = temp;
	}
	else
	{
		dst->tail = temp;
		temp->next = NULL;
	}
	dst->head = temp;
	temp->prev = NULL;
	dst->size++;
}

void	pa(t_stack *a, t_stack *b, t_moves *moves)
{
	if (!a || !b || !moves)
		return ;
	if (!b->head)
		return ;
	push(a, b);
	ft_printf("pa\n");
	moves->pa++;
	moves->total++;
}

void	pb(t_stack *a, t_stack *b, t_moves *moves)
{
	if (!a || !b || !moves)
		return ;
	if (!a->head)
		return (0);
	push(b, a);
	ft_printf("pb\n");
	moves->pb++;
	moves->total++;
}
