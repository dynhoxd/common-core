/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_exit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibeltram <ibeltram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:52:02 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/06 21:15:38 by ibeltram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	error_exit(t_program *program)
{
	free_program(program);
	write(2, "Error\n", 6);
	exit(1);
}
