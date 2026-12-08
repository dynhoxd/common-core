/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabernar <jabernar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:05:32 by ibeltram          #+#    #+#             */
/*   Updated: 2026/12/08 20:08:49 by jabernar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_error	ft_has_duplicate(t_node *stack)
{
	t_node	*temp;
	t_node	*compare;

	temp = stack;
	while (temp)
	{
		compare = temp->next;
		while (compare)
		{
			if (temp->value == compare->value)
				return (ERROR_DUPLICATE);
			compare = compare->next;
		}
		temp = temp->next;
	}
	return (ERROR_NONE);
}

t_error	ft_build_number(char **s, int *sign, int *no_number, t_node **stack)
{
	long	temp;
	long	limits;

	temp = 0;
	*no_number = 0;
	limits = (long)INT_MAX + (*sign == -1);
	while (ft_isdigit(**s))
	{
		temp = temp * 10 + (**s - '0');
		if (temp > limits)
			return (ERROR_LIMIT);
		(*s)++;
	}
	if (!ft_isspace(**s) && **s != '\0')
		return (ERROR_INVALID_CHAR);
	if (!*sign)
		*sign = 1;
	if (ft_create_node(stack, temp * *sign) == ERROR_MALLOC_FAIL)
		return (ERROR_MALLOC_FAIL);
	*sign = 0;
	return (ERROR_NONE);
}

t_error	ft_validade_char(char **s, int *sign, int *no_number, t_node **stack)
{
	t_error	status;

	if (ft_isspace(**s))
		(*s)++;
	else if (ft_issign(**s))
	{
		if (*sign)
			return (ERROR_SIGN);
		*sign = ft_issign(**s);
		(*s)++;
		if (!ft_isdigit(**s))
			return (ERROR_INVALID_CHAR);
	}
	else if (ft_isdigit(**s))
	{
		status = ft_build_number(s, sign, no_number, stack);
		if (status != ERROR_NONE)
			return (status);
	}
	else
		return (ERROR_INVALID_CHAR);
	return (ERROR_NONE);
}

t_error	ft_validade_arg(char *s, t_node **stack)
{
	t_error	status;
	int		no_number;
	int		sign;

	no_number = 1;
	sign = 0;
	while (*s)
	{
		status = ft_validade_char(&s, &sign, &no_number, stack);
		if (status != ERROR_NONE)
			return (status);
	}
	if (no_number)
	{
		return (ERROR_NO_NUMBER);
	}
	return (ERROR_NONE);
}

t_error	ft_validate_input(int ac, char **av, int start, t_node **stack)
{
	int		i;
	t_error	status;

	i = start;
	if (i < 1 || i >= ac)
		return (ERROR_NO_NUMBER);
	while (i < ac)
	{
		if (!av[i][0])
			return (ERROR_EMPTY);
		status = ft_validade_arg(av[i], stack);
		if (status != ERROR_NONE)
			return (status);
		i++;
	}
	if (ft_has_duplicate(*stack) != ERROR_NONE)
		return (ERROR_DUPLICATE);
	ft_set_index(stack);
	return (ERROR_NONE);
}

/* int main(int ac, char **av)
{
	char *status[7] = {"", "Invalid character", 
		"Multiples signs", 
		"One or multiples numbers out of INT limits", 
		"One or multiples numbers duplicated", 
		"Empty arg", 
		"No number"};
	ft_printf("%s\n", status[ft_validate_input(ac, av)]);
	return 0;
} */
