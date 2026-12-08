/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibeltram <ibeltram@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 22:33:43 by jabernar          #+#    #+#             */
/*   Updated: 2026/12/06 20:33:26 by ibeltram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_node *a)
{
	long	mistakes;
	long	total_pairs;
	t_node	*temp_nxt;

	mistakes = 0;
	total_pairs = 0;
	if (!a || !a->next)
		return (0);
	while (a->next)
	{
		temp_nxt = a->next;
		while (temp_nxt)
		{
			total_pairs++;
			if (a->value > temp_nxt->value)
				mistakes++;
			temp_nxt = temp_nxt->next;
		}
		a = a->next;
	}
	return ((double)mistakes / total_pairs);
}
