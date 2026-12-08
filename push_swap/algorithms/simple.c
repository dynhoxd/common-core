/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:57:04 by jabernar          #+#    #+#             */
/*   Updated: 2026/12/08 17:27:39 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_min_position(int lower_rank, t_node *a)
{
	int	position;

	position = 0;
	while (a->index != lower_rank)
	{
		a = a->next;
		position++;
	}
	return (position);
}

static void	ft_move_min(t_stack *a, t_stack *b, int lower_rank, t_moves *moves)
{
	int	min_pos;
	int	nec_moves;

	min_pos = ft_min_position(lower_rank, a->head);
	if (min_pos <= a->size / 2 && min_pos != 0)
	{
		while (min_pos-- - 1)
			ra(a, moves);
		sa(a, moves);
	}
	else if (min_pos > a->size / 2)
	{
		nec_moves = (a->size - min_pos);
		while (nec_moves)
		{
			rra(a, moves);
			nec_moves--;
		}
	}
	pb(a, b, moves);
}

int	sort_simple(t_stack *a, t_stack *b, t_moves *moves)
{
	int		lower_rank;

	lower_rank = 0;
	if (a->size < 2)
		return ;
	while (a->size > 2)
	{
		ft_move_min(a, b, lower_rank++, moves);
	}
	if (a->head->index > a->head->next->index)
		sa(a, moves);
	while (b->size)
		pa(a, b, moves);
	return (0);
}
