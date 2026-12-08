/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   record_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:22:21 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/08 20:46:43 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	init_moves(t_moves *moves)
{
	if (!moves)
		return (ERROR_INVALID_INPUT);
	moves->sa = 0;
	moves->sb = 0;
	moves->ss = 0;
	moves->pa = 0;
	moves->pb = 0;
	moves->ra = 0;
	moves->rb = 0;
	moves->rr = 0;
	moves->ra = 0;
	moves->rb = 0;
	moves->rr = 0;
	return (0);
}

static int	grow_moves(t_moves *moves)
{
	size_t	new_capacity;
	t_op	*temp;

	if (moves->size >= moves->capacity)
	{
		if (moves->capacity == 0)
			new_capacity = 10;
		else
		{
			if (moves->capacity > SIZE_MAX / 2)
				return (ERROR_MALLOC_FAIL);
			new_capacity = moves->capacity * 2;
		}
		if (new_capacity > SIZE_MAX / sizeof(t_op))
			return (ERROR_MALLOC_FAIL);
		temp = realloc(moves->ops, sizeof(t_op) * new_capacity);
		if (!temp)
			return (ERROR_MALLOC_FAIL);
		moves->ops = temp;
		moves->capacity = new_capacity;
	}
	return (0);
}

int	add_moves(t_moves *moves, t_op op)
{
	if (!moves)
		return (ERROR_INVALID_INPUT);
	if (moves->error)
		return (ERROR_MALLOC_FAIL);
	if (moves->size >= moves->capacity)
	{
		if (grow_moves(moves) != 0)
		{
			moves->error = 1;
			return (ERROR_MALLOC_FAIL);
		}
	}
	moves->ops[moves->size] = op;
	moves->size++;
	return (0);
}

void	free_moves(t_moves *moves)
{
	if (!moves)
		return ;
	free(moves->ops);
	moves->ops = NULL;
	moves->size = 0;
	moves->capacity = 0;
	moves->error = 0;
}

void	print_moves(t_moves *moves)
{
	static const char	*op[] = {
		"sa\n", "sb\n", "ss\n", "pa\n", "pb\n",
		"ra\n", "rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n"
	};
	size_t				i;

	if (!moves || !moves->ops || moves->error)
		return ;
	i = 0;
	while (i < moves->size)
	{
		if (moves->ops[i] >= OP_RRA)
			write(1, op[moves->ops[i]], 4);
		else
			write(1, op[moves->ops[i]], 3);
		i++;
	}
}
