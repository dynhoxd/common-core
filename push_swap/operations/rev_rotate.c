/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:47:52 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/08 21:24:52 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rev_rotate(t_stack *stack)
{
	t_node	*temp;

	if (!stack || !stack->head || !stack->head->next || !stack->tail)
		return ;
	temp = stack->tail;
	stack->tail = temp->prev;
	stack->tail->next = NULL;
	temp->next = stack->head;
	temp->prev = NULL;
	stack->head->prev = temp;
	stack->head = temp;
}

void	rra(t_stack *a, t_moves *moves)
{
	if (!a || !moves)
		return (ERROR_INVALID_INPUT);
	if (a->size < 2)
		return ;
	rev_rotate(a);
	ft_printf("rra\n");
	moves->rra++;
	moves->total++;
}

void	rrb(t_stack *b, t_moves *moves)
{
	if (!b || !moves)
		return ;
	if (b->size < 2)
		return ;
	rev_rotate(b);
	ft_printf("rrb\n");
	moves->rrb++;
	moves->total++;
}

void	rrr(t_stack *a, t_stack *b, t_moves *moves)
{
	int	did_rev_rot;

	if (!moves)
		return ;
	did_rev_rot = 0;
	if (a && a->size >= 2)
	{
		rev_rotate(a);
		did_rev_rot = 1;
	}
	if (b && b->size >= 2)
	{
		rev_rotate(b);
		did_rev_rot = 1;
	}
	if (did_rev_rot)
	{
		ft_printf("rrr\n");
		moves->rrr++;
		moves->total++;
	}
}
