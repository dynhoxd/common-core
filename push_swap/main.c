/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 21:57:06 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/08 20:48:29 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_program	program;
	t_error		error;

	if (argc == 1)
		return (0);
	program = (t_program){0};
	program.moves = (t_moves){0};
	error = ft_parse_config(argc, argv, &program.config);
	if (error != ERROR_NONE)
		error_exit(&program);
	error = ft_validate_input(argc, argv,
			program.config.arg_start, &program.a.head);
	if (error != ERROR_NONE)
		error_exit(&program);
	program.a.tail = ft_stacklast(program.a.head);
	program.a.size = ft_stacksize(program.a.head);
	ft_set_index(&program.a.head);
	if (run_sort(&program) != 0)
		error_exit(&program);
	print_moves(&program.moves);
	free_program(&program);
	return (0);
}
