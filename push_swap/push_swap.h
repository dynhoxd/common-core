/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:02:29 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/08 21:29:21 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include <stdint.h>
# include "stdarg.h"

typedef enum e_error
{
	ERROR_NONE,
	ERROR_INVALID_CHAR,
	ERROR_SIGN,
	ERROR_LIMIT,
	ERROR_DUPLICATE,
	ERROR_EMPTY,
	ERROR_NO_NUMBER,
	ERROR_MALLOC_FAIL,
	ERROR_INVALID_INPUT
}	t_error;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
}	t_op;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

typedef struct s_moves
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_moves;

/* typedef struct s_moves
{
	t_op	*ops;
	size_t	size;
	size_t	capacity;
	int		error;
}	t_moves; */

typedef struct s_stack
{
	t_node	*head;
	t_node	*tail;
	int		size;
}	t_stack;

// t_node representa um número.
// t_stack representa a pilha inteira.
// prev permite voltar ao nó anterior.
// next permite avançar ao próximo nó.
// head aponta para o início da pilha.
// tail aponta para o fim da pilha.
// size informa quantos elementos existem.

typedef enum e_strategy
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	INVALID_STRAT
}	t_strat;

typedef struct s_config
{
	t_strat	strategy;
	int		bench;
	int		arg_start;
}	t_config;

typedef struct s_program
{
	t_stack		a;
	t_stack		b;
	t_config	config;
	t_strat		used_strat;
	double		disorder;
	t_moves		moves;
}	t_program;

//=====================================================================
//OPERATIONS

//#SWAP
void	swap(t_stack *stack);
void	sa(t_stack *a, t_moves *moves);
void	sb(t_stack *b, t_moves *moves);
void	ss(t_stack *a, t_stack *b, t_moves *moves);

//#PUSH
void	push(t_stack *dst, t_stack *src);
void	pa(t_stack *a, t_stack *b, t_moves *moves);
void	pb(t_stack *a, t_stack *b, t_moves *moves);

//#ROTATE
void	rotate(t_stack *stack);
void	ra(t_stack *a, t_moves *moves);
void	rb(t_stack *b, t_moves *moves);
void	rr(t_stack *a, t_stack *b, t_moves *moves);

//#REVERSE ROTATE
void	rev_rotate(t_stack *stack);
void	rra(t_stack *a, t_moves *moves);
void	rrb(t_stack *b, t_moves *moves);
void	rrr(t_stack *a, t_stack *b, t_moves *moves);

//======================================================================

//PARSING
t_error	ft_validate_input(int ac, char **av, int start, t_node **stack);
t_error	ft_validade_arg(char *s, t_node **stack);
t_error	ft_validade_char(char **s, int *sign, int *no_number, t_node **stack);
t_error	ft_build_number(char **s, int *sign, int *no_number, t_node **stack);
t_error	ft_has_duplicate(t_node *stack);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
int		ft_isspace(char c);
int		ft_issign(char c);
int		ft_isdigit(int n);
t_error	ft_parse_config(int ac, char **av, t_config *config);

//==============================================================================

//STACK
t_error	ft_create_node(t_node **stack, int nb);
void	ft_set_index(t_node **stack);
int		ft_stacksize(t_node *stack);
t_node	*ft_stacklast(t_node *stack);

//==============================================================================

//ERROR HANDLING
void	free_program(t_program *program);
void	error_exit(t_program *program);
void	free_stack(t_stack *stack);

//==============================================================================

//ALGORITHMS
double	compute_disorder(t_node *a);

t_strat choose_strategy(double disorder);
t_strat	define_strategy(char *strategy);

//==============================================================================

//SORTING
int		run_sort(t_program *program);
int		is_sorted(t_node *stack);
int		ft_sqrt(int nb);
int		sort_simple(t_stack *a, t_stack *b, t_moves *moves);
int		sort_medium(t_stack *a, t_stack *b, t_moves *moves);
int		sort_complex(t_stack *a, t_stack *b, t_moves *moves);

//==============================================================================

//				  #INDEXING
void	ft_set_index(t_node **stack);


//				  #ft_printf

int		ft_printf(const char *str, ...);
int		ft_type_call(char ch, va_list args);
int		ft_putchar_ri(char c);
int		ft_putstr_ri(const char *str);
int		ft_putptr(void *p);
int		ft_puthexa(unsigned long n, char base);
int		ft_putnbr_signed(int n);
int		ft_putnbr_unsigned(unsigned int n);
int		ft_scape_format(char c);
// //				  #UTILS
// int			is_sorted(t_stack *stack);//
// int			find_min_pos(t_stack *a); //
// int			ft_sqrt(int n);
// void		push_min_to_b(t_stack *a, t_stack *b); //

// //				  #SIMPLE
// void		sort_simple(t_stack *a, t_stack *b);

// //				  #MEDIUM
// void		sort_medium(t_stack *a, t_stack *b);//
// void		push_chunks_to_b(t_stack *a, t_stack *b);//

// //				  #COMPLEX
// int			get_pivot(t_stack *stack, int size);
// int			partition_a(t_stack *a, t_stack *b, int size, int pivot);
// int			partition_b(t_stack *a, t_stack *b, int size, int pivot);
// void		sort_complex(t_stack *a, t_stack *b);
// int			is_group_sorted(t_stack *stack, int size);
// void		sort_three_group(t_stack *a);
// void		sort_three_group_b(t_stack *a, t_stack *b);

// //				  #SMALL
// void		sort_two(t_stack *a);
// void		sort_three(t_stack *a);
// void		sort_four(t_stack *a, t_stack *b);
// void		sort_five(t_stack *a, t_stack *b);

//==============================================

#endif