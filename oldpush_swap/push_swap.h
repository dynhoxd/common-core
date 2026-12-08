/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:53:55 by jabernar          #+#    #+#             */
/*   Updated: 2026/11/30 17:51:01 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"



double	compute_disorder(t_list *a);

// Operations

void	ft_lst_swap(t_list **lst);
void	ft_lst_push(t_list **src, t_list **dst);
void	ft_lst_rotate(t_list **lst);
void	ft_lst_rotate_reverse(t_list **lst);

#endif