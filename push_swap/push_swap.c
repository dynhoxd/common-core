/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 22:33:43 by jabernar          #+#    #+#             */
/*   Updated: 2026/11/28 22:47:02 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	compute_disorder(t_list *a)
{
	unsigned int	lst_size;
	long			mistakes;
	long			total_pairs;
	long			i;
	long			j;

	lst_size = ft_lstsize(a);
	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i < lst_size - 1)
	{
		j = i + 1;
		while (j < lst_size - 1)
		{
			total_pairs++;
			if (a[i] > a[j])
				mistakes += 1;
			j++;
		}
		i++;
	}
	return (mistakes / total_pairs);
}
