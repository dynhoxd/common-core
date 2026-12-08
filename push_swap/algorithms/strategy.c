/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibeltram <ibeltram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 13:49:16 by jabernar          #+#    #+#             */
/*   Updated: 2026/12/06 21:58:26 by ibeltram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_strat	choose_strategy(double disorder)
{
	if (disorder < 0.2)
		return (STRAT_SIMPLE);
	if (disorder < 0.5)
		return (STRAT_MEDIUM);
	return (STRAT_COMPLEX);
}

t_strat	define_strategy(char *strategy)
{
	if (ft_strncmp(strategy, "--simple", 9) == 0)
		return (STRAT_SIMPLE);
	else if (ft_strncmp(strategy, "--medium", 9) == 0)
		return (STRAT_MEDIUM);
	else if (ft_strncmp(strategy, "--complex", 10) == 0)
		return (STRAT_COMPLEX);
	else if (ft_strncmp(strategy, "--adaptive", 11) == 0)
		return (STRAT_ADAPTIVE);
	else
		return (INVALID_STRAT);
}
