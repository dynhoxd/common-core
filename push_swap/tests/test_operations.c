#include "../push_swap.h"
#include <assert.h>
#include <stdio.h>

int	check_stack_invariants(t_stack *stack);

// int	main(void)
// {
// 	t_node	n1;
// 	t_node	n2;
// 	t_node	n3;
// 	t_stack	a;
// 	t_moves	moves;

// 	n1 = (t_node){10, 0, NULL, &n2};
// 	n2 = (t_node){20, 0, &n1, &n3};
// 	n3 = (t_node){30, 0, &n2, NULL};
// 	a = (t_stack){&n1, &n3, 3};
// 	assert(init_moves(&moves) == 0);
// 	assert(check_stack_invariants(&a));
// 	assert(sa(&a, &moves) == 0);
// 	assert(check_stack_invariants(&a));
// 	assert(a.head == &n2);
// 	assert(a.tail == &n3);
// 	assert(a.size == 3);
// 	assert(n2.prev == NULL);
// 	assert(n2.next == &n1);
// 	assert(n1.prev == &n2);
// 	assert(n1.next == &n3);
// 	assert(n3.prev == &n1);
// 	assert(n3.next == NULL);
// 	printf("sa test passed!\n");
// 	print_moves(&moves);
// 	free_moves(&moves);
// 	return (0);
// }

int	main(void)
{
	t_node	n1;
	t_node	n2;
	t_node	n3;
	t_stack	b;
	t_moves	moves;

	n1 = (t_node){40, 0, NULL, &n2};
	n2 = (t_node){50, 0, &n1, &n3};
	n3 = (t_node){60, 0, &n2, NULL};
	b = (t_stack){&n1, &n3, 3};
	assert(init_moves(&moves) == 0);
	assert(check_stack_invariants(&b));
	assert(sb(NULL, &b, &moves) == 0);
	assert(check_stack_invariants(&b));
	assert(b.head == &n2);
	assert(b.tail == &n3);
	assert(b.size == 3);
	assert(n2.prev == NULL);
	assert(n2.next == &n1);
	assert(n1.prev == &n2);
	assert(n1.next == &n3);
	assert(n3.prev == &n1);
	assert(n3.next == NULL);
	assert(moves.size == 1);
	assert(moves.ops[0] == OP_SB);
	printf("sb test passed!\n");
	free_moves(&moves);
	return (0);
}

// cc -Wall -Wextra -Werror -I. \
// tests/test_operations.c \
// tests/test_invariants.c \
// operations/swap.c \
// operations/record_ops.c \
// -o test_operations
