#include "../push_swap.h"

int	check_stack_invariants(t_stack *stack)
{
	t_node	*current;
	int		count;

	if (!stack)
		return (0);
	if (stack->size == 0)
		return (!stack->head && !stack->tail);
	if (!stack->head || !stack->tail)
		return (0);
	if (stack->head->prev || stack->tail->next)
		return (0);
	current = stack->head;
	count = 0;
	while (current)
	{
		if (current->next && current->next->prev != current)
			return (0);
		count++;
		current = current->next;
	}
	return (count == stack->size);
}
