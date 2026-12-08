/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:35:34 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/08 21:25:11 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate(t_stack *stack)
{
	t_node	*temp;

	if (!stack || !stack->head || !stack->head->next)
		return ;
	temp = stack->head;
	stack->head = temp->next;
	stack->head->prev = NULL;
	stack->tail->next = temp;
	temp->next = NULL;
	temp->prev = stack->tail;
	stack->tail = temp;
}

void	ra(t_stack *a, t_moves *moves)
{
	if (!a || !moves)
		return ;
	if (a->size < 2)
		return ;
	rotate(a);
	ft_printf("ra\n");
	moves->ra++;
	moves->total++;
}

void	rb(t_stack *b, t_moves *moves)
{
	if (!b || !moves)
		return ;
	if (b->size < 2)
		return ;
	rotate(b);
	ft_printf("rb\n");
	moves->rb++;
	moves->total++;
}

void	rr(t_stack *a, t_stack *b, t_moves *moves)
{
	int	did_rotate;

	if (!moves)
		return ;
	did_rotate = 0;
	if (a && a->size >= 2)
	{
		rotate(a);
		did_rotate = 1;
	}
	if (b && b->size >= 2)
	{
		rotate(b);
		did_rotate = 1;
	}
	if (did_rotate)
	{
		ft_printf("rr\n");
		moves->rr++;
		moves->total++;
	}
}
