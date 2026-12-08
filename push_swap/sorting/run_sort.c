/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_sort.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 20:23:33 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/08 17:28:37 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	dispatch_sort(t_program *program)
{
	if (program->used_strat == STRAT_SIMPLE)
		return (sort_simple(&program->a, &program->b,
				&program->moves));
	if (program->used_strat == STRAT_MEDIUM)
		return (sort_medium(&program->a, &program->b,
				&program->moves));
	if (program->used_strat == STRAT_COMPLEX)
		return (sort_complex(&program->a, &program->b,
				&program->moves));
	return (1);
}

int	run_sort(t_program *program)
{
	program->disorder = compute_disorder(program->a.head);
	if (program->disorder == 0)
		return (0);
	if (program->config.strategy == STRAT_ADAPTIVE)
		program->used_strat = choose_strategy(program->disorder);
	else
		program->used_strat = program->config.strategy;
	if (dispatch_sort(program) != 0)
		return (1);
	return (0);
}