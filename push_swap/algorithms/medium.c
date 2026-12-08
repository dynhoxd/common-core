/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:26:49 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/08 17:26:55 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_cur_position(int rank, t_node *node)
{
	int	position;

	position = 0;
	while (node->index != rank)
	{
		node = node->next;
		position++;
	}
	return (position);
}

static void	ft_push_ta(t_program *prog, int rank)
{
	int	cur_pos;
	int	nec_moves;

	cur_pos = ft_cur_position(rank, prog->b.head);
	if (cur_pos <= prog->b.size / 2 && cur_pos != 0)
	{
		while (cur_pos--)
			rb(&(prog->b), &(prog->moves));
	}
	else if (cur_pos > prog->b.size / 2)
	{
		nec_moves = (prog->b.size - cur_pos);
		while (nec_moves)
		{
			rrb(&(prog->b), &(prog->moves));
			nec_moves--;
		}
	}
	pa(&(prog->a), &(prog->b), &(prog->moves));
}

static void	ft_push_tb(t_program *prog, int first_rank, int chunk_size)
{
	int	left;

	left = chunk_size;
	while (left)
	{
		if (prog->a.head->index < first_rank + chunk_size)
		{
			pb(&(prog->a), &(prog->b), &(prog->moves));
			if (prog->b.head->index < first_rank + (chunk_size / 2))
				rb(&(prog->b), &(prog->moves));
			left--;
		}
		else
			ra(&(prog->a), &(prog->moves));
	}
}

int	sort_medium(t_program *prog)
{
	int	n_chunks;
	int	chunk_size;
	int	first_rank;

	if (prog->a.size < 2)
		return ;
	n_chunks = ft_sqrt(prog->a.size) / 2;
	if (n_chunks < 1)
		n_chunks = 1;
	chunk_size = prog->a.size / n_chunks;
	if (prog->a.size % n_chunks)
		chunk_size++;
	first_rank = 0;
	while (prog->a.size)
	{
		if (chunk_size > prog->a.size)
			chunk_size = prog->a.size;
		ft_push_tb(prog, first_rank, chunk_size);
		first_rank += chunk_size;
	}
	while (prog->b.size)
		ft_push_ta(prog, prog->b.size - 1);
	return (0);
}
