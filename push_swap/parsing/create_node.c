/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_node.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:00:37 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/07 16:20:00 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node	*ft_stacklast(t_node *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next)
		stack = stack->next;
	return (stack);
}

int	ft_stacksize(t_node *stack)
{
	int	n_nodes;

	n_nodes = 0;
	while (stack)
	{
		n_nodes++;
		stack = stack->next;
	}
	return (n_nodes);
}

void	ft_set_index(t_node **stack)
{
	int		index;
	t_node	*temp;
	t_node	*compare;

	temp = (*stack);
	while (temp)
	{
		index = 0;
		compare = *stack;
		while (compare)
		{
			if (temp->value > compare->value)
				index++;
			compare = compare->next;
		}
		temp->index = index;
		temp = temp->next;
	}
}

t_error	ft_create_node(t_node **stack, int nb)
{
	t_node	*new_node;
	t_node	*last;
	int		stack_size;

	new_node = (t_node *)malloc(sizeof(t_node));
	if (!new_node)
		return (ERROR_MALLOC_FAIL);
	last = ft_stacklast(*stack);
	stack_size = ft_stacksize(*stack);
	new_node->value = nb;
	new_node->index = 0;
	new_node->prev = last;
	new_node->next = NULL;
	if (stack_size == 0)
		*stack = new_node;
	else
		last->next = new_node;
	return (ERROR_NONE);
}
