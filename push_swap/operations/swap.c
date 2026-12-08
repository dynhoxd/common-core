/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 17:29:03 by iza               #+#    #+#             */
/*   Updated: 2026/12/08 21:25:41 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!stack || !stack->head || !stack->head->next)
		return ;
	first = stack->head;
	second = first->next;
	third = second->next;
	stack->head = second;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	first->next = third;
	if (third)
		third->prev = first;
	else
		stack->tail = first;
}

void	sa(t_stack *a, t_moves *moves)
{
	if (!a || !moves)
		return ;
	if (a->size < 2)
		return ;
	swap(a);
	ft_printf("sa\n");
	moves->sa++;
	moves->total++;
}

void	sb(t_stack *b, t_moves *moves)
{
	if (!b || !moves)
		return ;
	if (b->size < 2)
		return ;
	swap(b);
	ft_printf("sb\n");
	moves->sb++;
	moves->total++;
}

void	ss(t_stack *a, t_stack *b, t_moves *moves)
{
	int	did_swap;

	if (!moves)
		return ;
	did_swap = 0;
	if (a && a->size >= 2)
	{
		swap(a);
		did_swap = 1;
	}
	if (b && b->size >= 2)
	{
		swap(b);
		did_swap = 1;
	}
	if (did_swap)
	{
		ft_printf("ss\n");
		moves->ss++;
		moves->total++;
	}
}
