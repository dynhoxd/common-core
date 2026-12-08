/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_config.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibeltram <ibeltram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:18:27 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/06 20:01:11 by ibeltram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

//this ft check if there is --bench --bench twice or if there are two strategies inputed in argv by the user
static t_error	ft_process_option(char *arg, t_config *config,
		int *strategy_set, int *bench_set)
{
	if (ft_strncmp(arg, "--bench", 8) == 0)
	{
		if (*bench_set == 1)
			return (ERROR_INVALID_INPUT);
		config->bench = 1;
		*bench_set = 1;
	}
	else
	{
		if (*strategy_set == 1)
			return (ERROR_INVALID_INPUT);
		config->strategy = define_strategy(arg);
		if (config->strategy == INVALID_STRAT)
			return (ERROR_INVALID_INPUT);
		*strategy_set = 1;
	}
	return (ERROR_NONE);
}

t_error	ft_parse_config(int ac, char **av, t_config *config)
{
	int		strategy_set;
	int		bench_set;
	int		i;

	config->strategy = STRAT_ADAPTIVE;
	config->bench = 0;
	i = 1;
	bench_set = 0;
	strategy_set = 0;
	while (i < ac && av[i][0] == '-' && av[i][1] == '-')
	{
		if (ft_process_option(av[i], config,
				&strategy_set, &bench_set) != ERROR_NONE)
			return (ERROR_INVALID_INPUT);
		i++;
	}
	config->arg_start = i;
	return (ERROR_NONE);
}
